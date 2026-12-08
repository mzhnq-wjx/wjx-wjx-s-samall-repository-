#define _CRT_SECURE_NO_WARNINGS 1 
#include <stdio.h>
#include <iostream>
#include <vector>
#include <math.h>
#include<queue>
#include<algorithm>
#include <bitset> 
#include <string> 
using namespace std;
double jl(double x1, double x2, double y1, double y2) {
	double xc, yc, jl;
	xc = pow(x2 - x1, 2);
	yc = pow(y2 - y1, 2);
	jl = sqrt(xc + yc);
	return (jl);//T1
}

bool ss(int x) {
	if (x < 2) {
		return false;
	}for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) {
			return false;
			break;
		}
	}return true;
}//T2

bool wq(int x) {
	int sum = 1;
	if (x < 6) return false;
	for (int i = 2; i * i <= x; i++) {

		if (x % i == 0) {
			sum += (i + x / i);
		}
	}
	if (sum == x) return true;
	else return false;
}//T3

	int jz(int x){
		int a = 0;
		string s = "";
		while (x) {
			s.push_back(x % 2);
			a += (x % 2);
			x /= 2;
			
		}if (a > s.length() / 2) return 1;
		else return 0;
	}//T4

	int qw(int x) {
		string a=to_string(x);
		int b = 0;
		for (int i = 0; i < a.length(); i++) {
			b += (a[i] - '0');
		}if (b % 5 == 0) return 1;
		else return 0;
	}//T5


int main() {
	//求平面中三角形面积
	double x1, x2, x3, y1, y2, y3;
	cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
	double C;
	C = jl(x1, x2, y1, y2) + jl(x3, x2, y3, y2) + jl(x1, x3, y1, y3);
	printf("%.2lf\n", C);//T1

	//输入 n 个不大于10^5的正整数。要求全部储存在数组中，去除掉不是质数的数字，依次输出剩余的质数。
	int n;
	cin >> n;
	vector<int >bo(n);
	for (int i = 0; i < n; i++) {
		int nn;
		cin >> nn;
		if (ss(nn)) {
			bo[i] = nn;
			cout << bo[i] << ' ';
		}

	}
	cout << endl;//T2

	//求正整数 2 和n 之间的完全数（一行一个数）。完全数：对于一个自然数，所有比它小的所有因数之和，等于它本身，它就是个完全数。
	int N;
	cin >> N;
	for (int i = 2; i <= N; i++) {
		if (wq(i)) {
			cout << i << endl;
		}
	}//T3

	//若将一个正整数化为二进制数，在此二进制数中，我们将数字 1 的个数多于数字0 的个数的这类二进制数称为A 类数，否则就称其为B 类数。
		int n2, A = 0, B = 0;
		cin >> n2;
		for (int i = 01; i <= n2; i++) {
			if (jz(i) == 1) {
				A++;
			}if (jz(i) == 0) {
				B++;
			}
		}cout << A << ' ' << B << endl;//T4

		//T4的进阶做法
			int n1, A1 = 0, B1 = 0;
			cin >> n1;
			for ( int i = 1; i <= n1; i++) {
				int cnt1 = bitset<32>(i).count();  // 瞬间算出 1 的个数
				int total_len = 0; // 算总位数
				int temp = i;
				while (temp > 0) { total_len++; temp /= 2; }

				int cnt0 = total_len - cnt1; // 0 的个数 = 总长 - 1的个数

				if (cnt1 > cnt0) A1++;
				else B1++;
			}
			cout << A1 << " " << B1 << endl;//T4(pro)

			//求出 x 到 y 之间有多少个数，其数位之和为 5 的倍数。
			int x, y,z=0;
			cin >> x >> y;
			for (int i = x; i <= y; i++) {
				if (qw(i)) {
					z++;
				}
			}cout << z << endl;//T5
		}
