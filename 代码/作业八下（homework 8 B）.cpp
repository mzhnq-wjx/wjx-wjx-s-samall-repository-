#define _CRT_SECURE_NO_WARNINGS 1 
#include <stdio.h>
#include <iostream>
#include <vector>
#include <math.h>
#include<queue>
#include<algorithm>
using namespace std;
bool ss(int x) {
    if (x < 2) {
        return false;
    }
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return false;
        }
         
    }return true;
}

void dfs(int cur, int n, int N) {
    if (n == N) {
        cout << cur << endl;
        return;
    }
    int add[4] = { 1,3,7,9 };
        for (int i = 0; i < 4; i++) {
            int nu = cur * 10 + add[i];
            if (ss(nu)) {
                dfs(nu, n + 1, N);
            }
        }
    }//T1

int jc(int x) {
    int a = 1;
    if (x == 0) {
        return 0;
    }if (x == 1) {
        return 1;
    }
        a *= jc(x - 1) * x;
        return a;
}

int sum(int x) {
    int s = 0;
    for (int i = 1; i <= x; i++) {
        s += jc(i);
    }s %= 1000;
    return s;
}//T2

bool check(string a, char x) {
    for (int i = 0; i < a.length(); i++) {
        if (a[i] == x) {
            return true;
            break;
        }
        
    }return false;
}//T3f



int main(){
    //超级素数（每位都是素数的素数）
    int N, top[4] = {2,3,5,7};
    cin >> N;
    for (int i = 0; i < 4; i++) {
        dfs(top[i], 1, N);
    }//T1

    //求阶乘后三位
    int n;
    cin >> n;
    cout << sum(n) << endl;//T2

    //判断数字是否出现
    string x;
    char y;
    cin >> x >> y;
    if (check(x, y)) {
        cout << "true "<< endl;
    }
    else cout << "false" << endl;

    return 0;//T3
}