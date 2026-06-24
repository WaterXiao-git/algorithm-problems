#define _CRT_SECURE_NO_WARNINGS
/*#include <stdio.h>
#include <stdlib.h>
#define N 100000
int gcd(int a, int b)
{
	while (b != 0)
	{
		int temp;
		temp = a % b;
		a = b;
		b = temp;
	}
	return a;
}
int cmp(const void* a, const void* b)
{
	return *(int*) a - *(int*) b;
}
int same(int* arr, int n)
{
	int x = arr[0];
	for (int i = 1; i < n; i++)
	{
		if (arr[i] != x)
		{
			return 0;
		}
	}
	return 1;
}
int main(int argc, char* argv[])
{
	int n, m, i, j, max;
	int arr[N], a[N];
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	if (same(arr, n) == 1)
	{
		printf("%d", n);
		exit(0);
	}
	if (n == 1)
	{
		printf("%d", 1);
		exit(0);
	}
	qsort(arr, n, sizeof(int), cmp);
	m = arr[0], j = arr[n - 1];
	for (i = 1; i < n; i++)
	{
		a[i] = arr[i] - arr[i - 1];
	}
	max = gcd(a[1], a[2]);
	for (i = 3; i < n; i++)
	{
		max = gcd(max, a[i]);
	}
	printf("%d", (j - m) / max + 1);
	return 0;
}*/

/*#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	char a[26], b[10001];
	int i=0, j, n;
	int count=0, m=0;
	gets(b);
	n = strlen(a);
	for (i = 0; i < n - 1; i++)
	{
		for (j = i; j < n; j++)
		{
			if (!a[(b[j] - 'a')])
			{
				count+=(++m);
				a[(b[j]-'a')]=1;
			}
			else
			{
				if(m-1>=0)
					--m;
				count+=m;
			}
		}
	}
	printf("%d", count);
	return 0;
}*/
/*#include<stdio.h>        
#include<string.h>
#define N 100002
int main()
{
	char s[N];
	int last[26];    //记录 a~z中每个字符最后被扫描的位置，即下标 
	int pre[N];        //记录前面与第i个字符相同的字符的位置，即下标 
	int next[N];    //记录后面与第i个字符相同的字符的位置，即下标 
	gets(s);
	int k, i, l;
	int sum = 0;        //sum=sum+(i-pre[i])*(next[i]-i)  
	l = strlen(s);    //字符串长度
	for (i = 0; i < 26; i++)    //由于下标从0开始，所有字符在没出现第一次前都是 -1 
		last[i] = -1;

	for (i = 0; i < l; i++)
	{
		k = s[i] - 'a';
		pre[i] = last[k];    //前面与第i个字符相同的字符的位置
		last[k] = i;    //更新字符的位置 
	}

	for (i = 0; i < 26; i++)    //由于下标从0开始，从后面到前面，所有字符在没出现第一次前都是 l
		last[i] = l;

	for (i = l - 1; i >= 0; i--)
	{
		k = s[i] - 'a';
		next[i] = last[k];    //后面与第i个字符相同的字符的位置
		last[k] = i;    //更新字符的位置 
	}

	for (i = 0; i < l; i++)
	{
		sum += (i - pre[i]) * (next[i] - i);
		//(i-pre[i])为前面与第i个字符相同的字符与s[i]的距离
		//(next[i]-i)为后面与第i个字符相同的字符与s[i]的距离
	}
	printf("%d", sum);
	return 0;
}*/

/*#include<stdio.h>
#include<stdlib.h>
int main()
{
	int months[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	int year, month, day;
	int ans = 6;
	int count = 0;
	for (year = 2000; year <= 2020; year++)
	{
		if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
		{
			months[2] = 29;
		}
		else months[2] = 28;
	}
	for (month = 1; month <= 12; month++)
	{
		for (day = 1; day <= months[month]; day++)
		{
			count++;
			if (ans == 8)
			{
				ans = 1;
			}
			if (ans == 1 || day == 1)  //
			{
				count++;
			}
			ans++;
			if (year == 2020 && month == 10 && day == 1)
			{
				printf("%d", count);
				break;
			}
		}
	}
	return 0;
}
#include<stdio.h>//依次判断年月日周 
int main() {
	int months[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	int year, month, day;
	int ans = 6;//一月一号是周六 
	int cnt = 0;//公里数 
	for (year = 2000; year <= 2020; year++) {
		if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
			months[2] = 29;
		}
		else {
			months[2] = 28;
		}
		for (month = 1; month <= 12; month++) {//几月 
			for (day = 1; day <= months[month]; day++) {//几日 
				cnt++;//每天一千米 
				if (ans == 8) {
					ans = 1;//ans自增到 8 时归回 1 
				}
				if (ans == 1 || day == 1) {//或意味着A对，B对，AB同时对三种情况 
					cnt++;//周一或月初或周一与月初多跑一千米 
				}
				ans++;//进入第二天 
				if (year == 2020 && month == 10 && day == 1) {//到2020.10.1结束循环 
					printf("%d", cnt);
				}
			}
		}
	}
	return 0;//一点一点来不要怕错 
}*/


/*#include<stdio.h>
#include<stdlib.h>
int judge(int a)
{
	while (a)
	{
		if (a % 10 == 2 || a % 10 == 4)
		{
			return 0;
		}
		a /= 10;
	}
	return 1;
}
int main()
{
	int i, j, k, sum = 0;
	for (i = 1; i <= 2019; i++)
	{
		for (j = 1; j <= 2019; j++)
		{
			k = 2019 - i - j;
			if (judge(i) && judge(j) && judge(k))
			{
				if (i < j && j < k)
				{
					sum++;
				}
			}
		}
	}
	printf("%d", sum);
	return 0;
}*/

/*题目描述
小理很爱吃甜食，恰逢班上举办了一个吃甜食游戏。

游戏规则：老师买了一m行×n列的甜食盘，在里面放了许多甜食（甜食的糖分可能相同、也可能不同），
共有m个同学，参加n轮，每个同学每轮只能吃一个甜食，且每轮不能有多个同学在同一行内选择甜食（即A在这一轮的第 1 行中选择了甜食，之后该轮内的其他同学不能在第 1 行中挑选甜食），
比赛结果按照所有轮次结束后每个同学吃到的甜食的总糖分多少来排名，m 个同学通过抽签来决定先后挑选的顺序。

可小理运气爆棚，每轮都抽到了第一个挑选，请你帮贪心的小理算算，他一共能吃到的甜食的糖分最多是多少？

输入
第一个输入两个整数m 、n ，代表共有m 个同学，进行n 轮游戏。

紧接着m行，每行输入n个数，代表甜食盘中每个甜食的糖分。

输出
输出一个整数，代表小理最多能吃到的甜食的糖分。

样例输入1
3 3
1 2 3
4 5 6
7 8 9


样例输出1
22


样例输入2
4 5
1 4 7 3 6
2 1 5 8 1
2 3 2 3 4
4 6 8 1 3


样例输出2
23
*/




//5.
/*题目描述
小理是一个游戏大师，他很喜欢玩硬核枪战类游戏，这一天他拉上了他的两个好朋友一起打排位。

已知一场排位有T局，每一局，小理需要和两个朋友一起配合在地图上进行掩护推进。具体来说，地图是一个无限范围的二维网格，小理和两个朋友最开始在位置
(0,0),(1,0),(0,1)上，他们希望推进到位置(x1,y1), (x2,y2), (x3,y3) 上。

每一个回合，他们可以一起商量后选择一个人行动，移动到一个整点上。但是为了满足交叉火力掩护，他们需要保证移动过后三人依然是相邻的，即对于每一个人都存在另外一个队友在其上下左右位置上，同时他们还不能三个人都在一行或者一列上。

你可以帮他们计算一下完成推进至少需要几个回合吗？

输入
第一行一个整数T，表示局数。

接下来T行，每行 6 个整数𝑥1,𝑦1,𝑥2,𝑦2,𝑥3,𝑦3，表示推进的目标位置。

输出T行，每行一个整数，表示推进最小需要的回合数。

样例输入1
10
0 0 1 0 0 1
1 0 0 1 1 1
2 -1 1 -1 1 0
1 -2 2 -1 1 -1
-1 2 0 2 -1 3
-1 -2 -2 -2 -2 -3
-2 4 -3 3 -2 3
3 1 4 2 4 1
-4 2 -4 3 -3 3
5 4 5 3 4 4


样例输出1
0
1
2
3
4
5
6
7
8
9
*/

