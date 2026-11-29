#define _CRT_SECURE_NO_WARNINGS 1 
#include <stdio.h>
#include <iostream>
#include <vector>
#include <math.h>
#include<queue>
#include<algorithm>
using namespace std;
void runnian(int x, int y) {
	for (int i = x; i <= y; i++) {
		if (i % 400 == 0 || i % 4 == 0 && i % 100 != 0) {
			cout << i << ' ';
		}
	}
}//T1

bool sushu(int a) {
	if (a < 2) return false;
	for (int i = 2; i * i <= a; i++) {
		if (a % 1 != 0) return false;
	}return true;
}//T2

void jinzhi(int x, int y) {
	int z = 0, q, p = x;
	while (x / y != 0) {
		z++;
		x = x / y;
	}
	for (int i = z; i >= 0; i--) {
		q = p / (pow(y, i));
		if (p - pow(y, i) >= 0) {
			p -= pow(y, i) * q;
		}
		if (q >= 10) {
			char ch = 'A' + (q - 10);
			cout << ch;
		}
		else { cout << q; }

	}
}//T3

void Sramoc(int x, int y) {

}

int main() {
	//给出两个整数a 和b ，试输出[a, b] 之间的闰年。
	int a, b;
	cin >> a >> b;
	runnian(a, b);
	cout << endl;//T1

	//输入一个偶数，验证 4−N 所有偶数是否符合哥德巴赫猜想：任一大于2 的偶数都可写成两个质数之和。
	int ou;
	cin >> ou;
	for (int i = 4; i <= ou; i += 2) {
		for (int j = 2; j <= i / 2; j ++) {
			if (sushu(j) &&sushu(i - j)) {
				cout << i << '=' << j << '+' << i - j << endl;
				break;
			}
		}
	}//T2

	//请你编写程序，帮助乔治将 10 进制数N 转换为M 进制，并且输出（如果M > 10 ，则用A 表示10 ，B 表示11… ）。
	int N, M;
	cin >> N>> M;
	jinzhi(N, M);//T3f

}    