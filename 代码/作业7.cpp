#define _CRT_SECURE_NO_WARNINGS 1 
#include <stdio.h>
#include <iostream>
#include <vector>
#include <math.h>
#include<queue>
#include<cctype>
#include<algorithm>
#include <sstream>
#include<string>
using namespace std;
int main() {
	//他读的文章字符太多了，想请你帮忙，将其中的数字筛选出来，并且统计文章中有多少个数字。
	string a;
	getline(cin, a);
	int count = 0;
	for (int i = 0; i < a.length(); i++) {
		if (isdigit(a[i])) {
			cout << a[i];
			if (i == 0 || !isdigit(a[i - 1])) {
				count++;
			}
		}
		else {
			if (i > 0 && isdigit(a[i - 1])) {
				cout << endl;
			}
		}

	}
	if (!a.empty() && isdigit(a.back())) {
		cout << endl;
	}
	cout << count << endl;//T1

	//输入一个字符串，将原大写字母都转换为小写字母，原小写字母全部转换为大写字母，其他字符不变。
	string b;
	getline(cin, b);
	for (int i = 0; i < b.length(); i++) {
		if (isupper(b[i])) {
			b[i] = tolower(b[i]);
		}
		else if (islower(b[i])) {
			b[i] = toupper(b[i]);
		}
	}
	cout << b << endl;//T2

//请编写程序判断输入的ISBN 号码中识别码是否正确
		string b0;
		int c = 0, d = 1;
		char cr;
		getline(cin, b0);
		for (int i = 0; i < 12; i++) {
			if (b0[i] >= '0' && b0[i] <= '9') {
				c += (b0[i] - '0') * d;
				d++;
			}

			if ((c % 11) == 10) {
				cr = 'X';
			}
			else {
				cr = (c % 11) + '0';
			}
		}if (cr == b0[12]) {
			cout << "Right" << endl;

		}
		else {
			b0[12] = cr;
			cout << b0 << endl;

		}//T5
	//有一串长度为 n ，只包含大写字母的字符，请你统计出每个字母出现的次数，并且以柱状图的形式输出，具体请看样例；
		string s;
		cin >> s; // 读入这一长串字母

		int bucket[26] = { 0 }; // 定义26个桶，初始全为0

		// 1. 统计阶段：遍历字符串，把字母扔进对应的桶里
		for (int i = 0; i < s.length(); i++) {
			// 确保只统计大写字母，防止奇怪字符捣乱
			if (s[i] >= 'A' && s[i] <= 'Z') {
				int index = s[i] - 'A'; // 算出桶的下标 (0~25)
				bucket[index]++;        // 对应的桶加1
			}
		}

		// 2. 输出阶段：按 A~Z 的顺序，挨个看桶
		for (int i = 0; i < 26; i++) {
			// 先输出对应的字母，加上一个空格
			// (char)('A' + i) 的魔法：把 0 变回 'A'，把 1 变回 'B'
			cout << (char)('A' + i) << " ";

			// 桶里有几个数，就输出几个 *
			for (int j = 0; j < bucket[i]; j++) {
				cout << "*";
			}
			cout << endl; // 别忘了换行
		}//T3

		//输入一个长度为 N 的数字串，要求删掉其中的K 个数字，使得剩下的数最大
		int N, K;
		cin >> N >> K;
		string x;
		string y = "";
		cin >> x;
		for (char c : x) {
			while (!y.empty() && K > 0 && y.back() < c) {
				y.pop_back();
				K--;
			}y.push_back(c);
		}while (K > 0 && !y.empty()) {
			y.pop_back();
			K--;
		}
		cout << y << endl;//T4

		//统计只出现一次的字符
		string str;
		cin >> str;
		int t[26] = { 0 };
		for (int i = 0; i < str.length(); i++) {
			int aa = str[i] - 'a';
			t[aa]++;
		}
		for (int i = 0; i < str.length(); i++) {
			if (t[str[i] - 'a'] == 1) {
				cout << str[i] << endl;
				return 0;
			}
		}		
		cout << '0' << endl;//T6

		//加密
		string s1;
		getline(cin, s1);
		for (int i = 0; i < s1.length(); i++) {
			if (s1[i] != ' '&&s1[i]>='A'&&s1[i]<='Z') {
				s1[i] += 3;
			}
			if (s1[i] > 'Z' && s1[i] < 'a') {
				s1[i] -= 26;
			}
		}
		cout << s1 << endl;//T7

		//输入一个英文句子，接着再输入一个单词 A ，找出首次在句子中出现的与A 相同的单词，是句子中的第几个单词
		string s2,s3;
		getline(cin, s2);
		cin >> s3;
		stringstream ss(s2);
		string word ;
		int js = 0;
		while (ss >> word) {
			js++;
			if (word == s3) {
				cout << js << endl;
				return 0;
			}
		}
		cout << "no" << endl;//T8

		/*僵尸就要来进攻房子了，戴夫留下了一封信，怕被僵尸发现，他决定给信加密。加密的方法是在信里加入一些没有意义的字符或单词，然后加入两个修正符号 "#" 和 "@" 。修正的规则如下：
1 发现一个 "#" ，则表示前一个字符无效；如果已经在行首 "#" 符号无效。
2 如果发现一个 “@” ，则表示该行中 “@” 前的所有字符均无效。*/
		int h;
		cin >> h;
		cin.ignore();
		for (int i = 0; i < h; i++) {
			string x1, y1 = "";
			getline(cin, x1);
			for (char z1 : x1) {
				if (z1 == '#') {
					// 遇到 #，如果前面有字符，就删掉前一个
					if (!y1.empty()) {
						y1.pop_back();
					}
					// 如果 y1 是空的，说明在行首，什么也不做（无效）
				}
				else if (z1 == '@') {
					y1 = "";
				}
				else {
					y1.push_back(z1);
				}
			}
			cout << y1 << endl;
		}//T9

		//九键输入英文
		string a2;
		int ji=0;
		getline(cin, a2);
		for (int i = 0; i < a2.length(); i++) {
			char ch = a2[i];
			switch (ch) {
			case 'a':case 'd':case 'g':case'j':case'm':case'p':case 't':case'w':case' ':
				ji++;
				break;
			case 'b':case 'e':case 'h':case'k':case'n':case'q':case 'u':case'x':
				ji += 2;
				break;
			case 'c':case 'f':case 'i':case'l':case'o':case'r':case 'v':case'y':
				ji += 3;
				break;
			case 's':case 'z':
				ji += 4;
				break;
			}
		}cout << ji << endl;//T10

		//新入幼儿园的小朋友，都有属于自己的英文名，请你编程将读入的名字输出即可。
		string name;
		cin >> name;
		cout << name << endl;//T11

		//猪猪幼儿园会玩一个猜歌词的游戏，就是请一位小朋友上台唱歌，其他小朋友带上耳机，只看口型猜歌词。
		string ry;
		getline(cin, ry);
		cout << ry << endl;//T12

		//一年一度的班长换届投票开始，已知班里共有 n 个同学，会有部分同学缺勤或者放弃投票。每个参选的同学用一个大写英文字母表示，请编程统计出，投票人数的比例占全班总人数的多少（答案保留2 位小数）。
		string vo;
		int num;
		cin >> vo>>num;
		
			int len = vo.length();
			double av = 1.0 * len / num;
			printf("%.2lf\n", av);//T13

			//知道全班同学的英文名字，佩奇想找出其中最稳重的一个，请你帮忙。稳重的定义：某个同学的英文名，字典序大于其他所有同学的英文名，则是也。
			int re, id;
			cin >> re;
			string name_max = "";
			for (int i = 1; i <= re; i++) {
				string nam;
				cin >> nam;
				if (nam > name_max) {
					name_max = nam;
					id = i;
				}
			}//T14


			//1正序拼接，2逆序
			int xu;
			string xing, min;
			cin >> xu>>xing >> min;
			if (xu == 1) {
				cout << xing + min << endl;
			}
			else {
				cout << min + xing << endl;
			}//T15
			
			//输入 n 个单词，将每个单词转化为大写字母后按ASCII 值从小到大排序输出。
			int nn;
			cin >> nn;
			vector<string>v(nn);
			for (int i = 0; i < nn; i++) {
				string wo = "";
				cin >> wo;
				for (int j = 0; j < wo.length(); j++) {
					wo[j] = toupper(wo[j]);
				}
				v[i] = wo;
			}
			sort(v.begin(), v.end());
			for (int i = 0; i < nn; i++) {
				cout << v[i] << endl;
			}//T16
			

		return 0;
}
