#define _CRT_SECURE_NO_WARNINGS 1 
#include <stdio.h>
#include <iostream>
#include <vector>
#include <math.h>
#include<queue>
#include<algorithm>
#include<string>
using namespace std;
bool prime(int x) {
	if (x <=1) return 0;
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) {
			return 0;
		}
	}return 1;
}
bool prime1(int x) {
	string y = to_string(x);
	string z = y;
	y.pop_back();
	reverse(y.begin(), y.end());
	z =z+ y;
	int z1=stoi(z);
	if (prime(z1)) return 1;
	else return 0;
}//T6

int zq(int x) {
	int y = x;
	while (y) {
		if (y % 10 == 7 || x % 7 == 0) {
			return 0;
			break;
		}
		else y /= 10;
	} return x;
}

int qh(int x) {
	int y = x * x;
	return y;
}//T7

bool zd(int x, int y) {
	if ((x >= -1 && x <= 1) && (y >= -1 && y <= 1)) return 1;
	else return 0;
}//T8

int  fz(int x) {
	int fm(int n);
	int y;
	if (x == 1) return 2;
	if (x > 1) {
		y = fz(x - 1) + fm(x - 1);
		return y;
	}
}

int fm(int x) {
	int y;
	if (x == 1) return 1;
	if (x > 1) {
		y = fz(x - 1);
		return y;
	}
}//T9

double f(double x, int n) {
	if (n == 1) return sqrt(x + 1);
	return sqrt(n + f(x, n - 1));
}//T10

int main() {          
	/*给定一个素数 t。t 满足：只由数字 1～9 组成，且每个数字最多出现一次；
	从高位到低位，数字呈递增或递减排列，例如 2459、87631。请判断 t 的回文数是否仍为素数。
	题目中的回文数由 t 后拼接其逆序（去掉逆序结果的首位）得到，例如 13 的回文数为 131，127 的回文数为 12721。使用标准输入读取 t，并将判断结果输出到标准输出。*/
	int num;
	cin >> num;
	if (prime(num)) {
		if (prime1(num)) cout << "prime" << endl;
	}
	else cout << "noprime" << endl;//T6

	//一个正整数，如果它能被 7 整除，或者它的十进制表示法中某一位上的数字为7，则称其为与7 相关的数。现求所有小于等于n(n < 100) 与7 无关的正整数的平方和。
	int n, sum = 0;
	cin >> n;
	for (int i = n; i > 0; i--) {
		if (zq(i)) {
			sum += qh(i);
		}
	}
	cout << sum << endl;//T7

	//写一个程序，判断一个给定的点是否在这个正方形内（包括正方形边界,长为一）。
	int x, y;
	cin >> x >> y;
	if (zd(x, y)) cout << "yes" << endl;
	else cout << "no" << endl;//T8

	//分数序列和
	double N,M=0;
	cin >> N;
	for (int i = 1; i <= N; i++) {
		M += fz(i) * 1.0 / fm(i) * 1.0;
	}printf("%.4lf\n", M);//T9

	//求 f(x,n)
	double x1;
	int n1;
	cin >> x1 >> n1;
	printf("%.2lf\n", f(x1, n1));
	return 0;//T10
}    