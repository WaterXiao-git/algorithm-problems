//十一届个人赛校内选拔（软件类）真题
//1.15.125G 在计算机存储中，15.125GB是多少MB？ 15.125*1024==15488
//2.1200000有多少个约数（只计算正约数）
/*#include<stdio.h>
int main()
{
	int i,n = 1200000;
	int count = 0;
	for (i = 1; i <= n; i++)
	{
		if (1200000 % i == 0)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}*/
//4.数字9 在1至2019中，有多少个数的数位中包含数字9？
/*#include<stdio.h>
int main()
{
	int a, b, c, d, i, count = 0;
	for (i = 1; i < 2000; i++)
	{
		a = i / 1000;
		b = i / 100 % 10;
		c = i / 10 % 100;
		d = i % 10;
		if (a == 9 || b == 9 || c == 9 || d == 9)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}*/
//5.蛇形数字（思路很好）：
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
    int row = 1, col = 1, flag = 1, num = 1;
    while (1)
    {
        if (row == 1)
        {
            col++;
            flag = 1;
            num++;
        }
        if (col == 1)
        {
            row++;
            flag = -1;
            num++;
        }
        row += flag;
        col -= flag;
        num++;
        if (row == 20 && col == 20) break;
    }
    printf("%d", num);
    return 0;
}*/
//备赛每日练习
//1.倍数问题：从n个数中找到3个数使得其为数k的最大公倍数
/*#include <stdio.h>
#include <stdlib.h>
#define N 10
int zx(const void* a, const void* b)//整数比较方法
{
    return (*(int*)b - *(int*)a);
}
int main(void)
{
    int n, a, i, j, k;
    int max = 0;
    int str[N];
    scanf("%d %d", &n, &a);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &str[i]);
    }
    qsort(str, n, sizeof(int), zx);
    for (i = 0; i < n; i++)
    {
        if (str[i] + str[j] + str[k] < max) break;
        for (j = i + 1; j < n; j++)
        {
            if (str[i] + str[j] + str[k] < max) break;
            for (k = j + 1; k < n; k++)
            {
                 if (str[i] + str[j] + str[k] < max) break;
                 if (str[i]+str[j]+str[k]%a==0)
                 {
                     max = str[i] + str[j] + str[k];
                     break;
                 }
            }
        }
    }
    printf("%d", max);
    return 0;
}*/
//2.递增三元组：给出三个数组，每个数组有n个数，求Ai<Bj<Ck的个数
/*#include <stdio.h>
#include <stdlib.h>
#define N 1000
int main(void)
{
	int n, i, j, k;
	int count = 0;
	int a[N], b[N], c[N];
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
	}
	for (i = 0; i < n; i++)
	{
		scanf("%d", &b[i]);
	}
	for (i = 0; i < n; i++)
	{
		scanf("%d", &c[i]);
	}
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < n; j++)
		{
			for (k = 0; k < n; k++)
			{
				if (a[i] < b[j] && b[j] < c[k])
				{
					count++;
				}
			}
		}
	}
	printf("%d", count);
	return 0;
}*/
//3.全球变暖：点表示海，#表示陆地，如果#四周有一个点下一次就被淹没，现给出排列方式，求被淹没陆地数量
/*#include<stdio.h>
char map[1005][1005], b[1005][1005], count = 'a', flag = 0; int s1, n;
void dfs(int x, int y)
{
    b[x][y] = 1;
    if (map[x - 1][y] == '#' && map[x + 1][y] == '#' && map[x][y - 1] == '#' && map[x][y + 1] == '#')
    {
        b[x][y] = count;//这些点不淹
        flag = 1;//遇到了幸存的岛屿,count可以加了
    }
    if (y + 1 < n && map[x][y + 1] == '#' && b[x][y + 1] == 0)
        dfs(x, y + 1);
    if (x + 1 < n && map[x + 1][y] == '#' && b[x + 1][y] == 0)
        dfs(x + 1, y);
    if (x - 1 >= 0 && map[x - 1][y] == '#' && b[x - 1][y] == 0)
        dfs(x - 1, y);
    if (y - 1 >= 0 && map[x][y - 1] == '#' && b[x][y - 1] == 0)
        dfs(x, y - 1);
    return;
}
int main(void)
{//问的是有多少淹没，统计变化前后的岛屿数量是不行的，可能一个岛屿淹了变两块了
    //所以只能统计淹没前-幸存的数量（要标识好原属岛屿）=淹没的数量
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%s", map[i]);//用%s是因为避免%c读入换行符
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (b[i][j] == 0 && map[i][j] == '#')
            {
                dfs(i, j);//寻找岛屿标记要淹的和幸存的
                s1++;
                if (flag)
                {
                    count++;//记录幸存岛屿
                    flag = 0;//恢复判断
                }
            }
        }
    }
    printf("%d", s1 - count + 'a');
    return 0;
}*/
//4.点赞统计：第一行输入三个数N D K，下面输入N个数据的id和收到赞的时刻，求在(N—N+K)时刻内获赞多少
/*#include<stdio.h>
#include<stdlib.h>

typedef struct {
    int ts;
    int id;
} Node;

int cmp(const void* x, const void* y)
{
    return ((Node*)x)->ts - ((Node*)y)->ts;
}

int cmp_b(const void* x, const void* y)
{
    return *(int*)x - *(int*)y;
}

int main()
{
    int hash[100005] = { 0 }; // 初始化为0
    int N, D, K;
    scanf("%d%d%d", &N, &D, &K);
    Node rizhi[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d%d", &rizhi[i].ts, &rizhi[i].id);
    }
    qsort(rizhi, N, sizeof(Node), cmp);
    int j = 0;
    int cun[N], count = 0;
    for (int i = 0; i < N; i++)
    {
        while (j < N && rizhi[j].ts - rizhi[i].ts < D)
        {
            hash[rizhi[j].id]++;
            if (hash[rizhi[j].id] >= K)
            {
                cun[count++] = rizhi[j].id;
            }
            j++;
        }
        hash[rizhi[i].id]--;
    }
    qsort(cun, count, sizeof(int), cmp_b);
    for (int i = 0; i < count; i++)
    {
        if (i == 0 || cun[i] != cun[i - 1])
        {
            printf("%d\n", cun[i]);
        }
    }
    return 0;
}*/
//5.三体攻击：第一行输入4个正整数A B C m，第二行包含A*B*C个整数，其中第((i-1)*B+(j-1))*C+(k-1)+1个数为生命值，第三行到第m+2行中，第(t-2)行包含7个数
/*#include <stdio.h>
#include <stdlib.h>
#define N 100
int main(int argc, char* argv[])
{
    int a, b, c, m, i, j, k, a1, a2, b1, b2, c1, c2, d, cut = 0, t = 0;
    scanf("%d%d%d%d", &a, &b, &c, &m);
    int x[N][N][N];
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < b; j++)
        {
            for (k = 0; k < c; k++)
            {
                scanf("%d", &x[i][j][k]);
            }
        }
    }
    while (m > 0)
    {
        cut++;
        scanf("%d%d%d%d%d%d%d", &a1, &a2, &b1, &b2, &c1, &c2, &d);
        for (i = a1 - 1; i < a2; i++)
        {
            for (j = b1 - 1; j < b2; j++)
            {
                for (k = c1 - 1; k < c2; k++)
                {
                    x[i][j][k] -= d;
                    if (x[i][j][k] < 0)
                    {
                        printf("%d", cut);
                        goto end;
                    }
                }

            }

        }
        m--;
    }
end:
    return 0;
}*/
//6.完全二叉树的权值
/*#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int n, i, j, k = 1;
    long sum, max = -100000;
    scanf("%d", &n);
    int a[n + 1];
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 1; pow(2, i - 1) < n; i++)
    {
        sum = 0;
        for (j = pow(2, i - 1); j <= pow(2, i) && j < n; j++)
        {
            sum += a[j];
        }
        if (max < sum)
        {
            max = sum;
            k = i;
        }
    }
    printf("%d", k);
    return 0;
}*/
//7.外卖店优先级问题
/*#include <stdio.h>
#include <stdlib.h>
#define N 100000
int main(int argc, char* argv[])
{
    int n, m, t;
    int i, j;
    scanf("%d %d %d", &n, &m, &t);
    int ts[N], id[N];
    int book[N], num[N], con[N];
    int count = 0;
    for (i = 0; i < m; i++)
    {
        scanf("%d %d", &ts[i], &id[i]);
    }
    for (i = 0; i <= t; i++)
    {
        for (j = 0; j < n; j++)
        {
            book[j] = 0;
        }
        for (j = 0; j < m; j++)
        {
            if (ts[j] == i)
            {
                num[id[j]] += 2;
                book[id[j]] = 1;
            }
        }
        for (j = 0; j <= n; j++)
        {
            if (num[j] > 0 && book[j] == 0)
            {
                num[j]--;
            }
            if (con[j] > 0 && book[j] == 0)
            {
                con[j]--;
            }
        }
        for (j = 0; j <= n; j++)
        {
            if (num[j] > 5)
            {
                con[j] = num[j];
            }
            if (num[j] <= 3)
            {
                con[j] = 0;
            }
        }
    }
    for (i = 0; i <= n; i++)
    {
        if (con[i] >= 3)
        {
            count++;
        }
    }
    printf("%d", count);
    return 0;
}*/
//8.特别数之和：从1到n中，包含2、0、1、9的数字之和
/*#include <stdio.h>
int main()
{
    int n, i, j, k, s = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        j = i;
        while (j)
        {
            k = j % 10;
            if (k == 2 || k == 0 || k == 1 || k == 9)
            {
                s = s + i;
                break;
            }
            j = j / 10;
        }
    }
    printf("%d", s);
}*/
//9.回文日期：指定两个8位数日期，返回里面回文的天数
/*#include<stdio.h>
#include<stdlib.h>
int a[13] = { 0,31,29,31,30,31,30,31,31,30,31,30,31 };
int main()
{
    int n, m, i, j;
    int x, sum;
    scanf("%d%d", &n, &m);
    int count = 0;
    for (i = 1; i <= 12; i++)
    {
        for (j = 1; j <= a[i]; j++)
        {
            x = j % 10 * 1000 + (j / 10) * 100 + i % 10 * 10 + i / 10;
            sum = x * 10000 + i * 100 + j;
            if (sum > m || sum < n) continue;
            else count++;
        }
    }
    printf("%d", count);
    return 0;
}*/
//10.及格率和优秀率：
/*#include<stdio.h>
#include<stdlib.h>
#define N 10001
int main()
{
    int n, i, aver = 0, perf = 0;
    int a[N];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        if (a[i] >= 60)
        {
            aver++;
        }
        if (a[i] >= 85)
        {
            perf++;
        }
    }
    printf("%.0f%%\n", (aver * 100) / (n * 1.0));
    printf("%.0f%%\n", (perf * 100) / (n * 1.0));
    return 0;
}*/
//11.平面个数：输入n条直线的k和b，计算这些直线将一个平面分为多少个
/*#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int a[1001], b[1001];
double x[1001], y[1001];
int jd(int n)  //求第i条直线与前i-1条直线的交点个数
{
    int num = 1, i, j;
    if (n == 1)  //如果是第一条直线，直接返回2
        return 2;
    else
    {
        for (i = 1; i < n; i++)  //依次判断与前n-1条直线的交点个数
        {
            if (a[i] != a[n])  //不平行时有交点
            {
                x[i] = (b[n] - b[i]) * 0.1 / (a[i] - a[n]);
                y[i] = a[n] * x[i] + b[n];
                int flag = 0;
                for (j = 1; j < i; j++)  //依次与前i-1个焦点是否相同
                {
                    if (fabs(x[i] - x[j]) < 1e-5 && fabs(y[i] - y[j] < 1e-5))
                    {
                        flag++;
                    }
                }
                if (flag == 0) num++;  //如果不相同，交点num+1
            }
        }
        return num;
    }
}
int main()
{
    int n, sum = 0;
    scanf("%d", &n);
    int i, j;
    for (i = 1; i <= n; i++)  //依次输入n条直线
    {
        scanf("%d %d", &a[i], &b[i]);
        int flag = 0;
        for (j = 1; j < i; j++)  //排除相同的直线
        {
            if (a[j] == a[i] && b[j] == b[i])
            {
                flag = 1;
            }
        }
        if (flag == 0) sum += jd(i);
    }
    printf("%d", sum);
    return 0;
}*/
//12.单词分析：随机输入一个单词或者字符串，输出里面出现最多的字母和个数
/*#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define N 1000
int main()
{
    char a[N];
    int i, j, n, x, count = 1;
    int max[N];
    char s;
    scanf("%s", a);
    n = strlen(a);
    for (i = 0; i < n; i++)
    {
        for (j = 1; j < n; j++)
        {
            if (a[j] == a[i])
            {
                count++;
            }
        }
        max[i] = count;
        count = 0;
    }
    x = max[0];
    s = a[0];
    for (i = 1; i < n; i++)
    {
        if (max[i] > x)
        {
            x = max[i];
            s = a[i];
        }
    }
    printf("%c\n%d", s, x);
    return 0;
}*/
//另附优秀代码：
/*#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[])
{
    int count[26] = { 0 }, max = 0, i;
    char ch;
    while ((ch = getchar()) != '\n')
        count[ch - 'a']++;
    for (i = 1; i < 26; i++)
    {
        if (count[i] > count[max])
            max = i;

    }
    printf("%c\n%d", max + 'a', count[max]);
    return 0;
}*/
//13.数字三角形：输入n行的一个数字三角形，从顶上到地下选出最大的和，要求向左下走的次数与向右下走的次数之差小于等于1
//（1）第一种解法，代码严谨规整，适于阅读
/*#include<stdio.h>
#include<stdlib.h>
#define N 1001
int Max(int a, int b)
{
    return a > b ? a : b;
}
int main()
{
    int n, i, j, max;
    scanf("%d", &n);
    int a[N][N];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
        {
            if (i >= 1)  //不是第一列只有一个数的情况下
            {
                if (j == 0)  //数组第一列没有左上角的值，直接加上面的值就是最大值
                    a[i][j] += a[i - 1][j];
                else if (j == i)  //数组每列最后一个没有正上方的值，直接加左上值即可
                    a[i][j] += a[i - 1][j - 1];
                else  //其余情况加左右上最大的那个值
                {
                    max = Max(a[i - 1][j - 1], a[i - 1][j]);
                    a[i][j] += max;
                }
            }
        }
    }
    //上面程序执行完后a数组中每个值都表示顶点到该位置的路程最大值
    //向左下走的次数与向右下走的次数相差不超过1，即输出第n行最中间的两个的最大值
    if (n % 2 == 1)
        printf("%d\n", a[n - 1][(n - 1) / 2]);
    else
        printf("%d\n", Max(a[n - 1][(n - 1) / 2], a[n - 1][(n - 1) / 2 + 1]));
    return 0;
}*/
//（2）第二种解法，代码有点取巧，适于理解和执行
/*#include<stdio.h>
#include<stdlib.h>
int Max(int a, int b)
{
    return a > b ? a : b;
}
int main()
{
    int i, j, n, sum = 0;
    int a[101][101], f[101][101];  //a数组用来描述题目，f数组用来储存和值
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    f[1][1] = a[1][1];  //直接把第一个数给f数组
    for (i = 2; i <= n; i++)  //从第二行遍历开始
    {
        for (j = 1; j <= i; j++)
        {
            if (j == 1)
                f[i][j] = f[i - 1][j] + a[i][j];  //每行f数组开头的数（最左边）就等于a数组本身加上上一行第一个数
            else if (i == j)
                f[i][j] = f[i - 1][j - 1] + a[i][j];  //每一行末尾的数等于上一行的数（左上角的数）加上a数组
            else
                f[i][j] = Max(f[i - 1][j - 1], f[i - 1][j]) + a[i][j];  //重点！除了上述两种特殊情况，剩下的都要对比左上角和右上角数字哪个大，选出最大值再加上a数组
        }
    }
    //下面找规律，如果n为奇数，最后必然走到最后一行最中间的那个数
    //如果n为偶数，则取中间两个数的最大值 //原因是向左下走的次数与向右下走的次数相差不能超过1
    if (n % 2 == 1)
        printf("%d", f[n][n / 2 + 1]);
    else
        printf("%d", Max(f[n][n / 2], f[n][n / 2 + 1]));
    return 0;
}*/
//14.作物杂交：第一行输入
/*#include<stdio.h>
int max(int n, int m) {//定义比较大小函数
    if (n > m) return n;
    else  return m;
}
int main()
{
    int N, M, K, T;
    scanf("%d%d%d%d", &N, &M, &K, &T);
    int min_time[2001];
    for (int i = 1; i <= 2001; i++)
    {
        min_time[i] = 999999;
    }//最短获取种子时间，全部置为最大
    int planttime[2001];//种植种子成熟时间
    for (int i = 1; i <= N; i++)
    {
        scanf("%d", &planttime[i]);
    }
    int brr[2001] = { 0 };//存储已有种子，无为0，有为1
    for (int i = 1; i <= M; i++)
    {
        int temp;
        scanf("%d", &temp);//temp原始种子
        min_time[temp] = 0;//已有的种子获取时间为0
        brr[temp] = 1;//标记已有种子
    }
    int plan[K][3];//接收杂交方案
    for (int i = 0; i < K; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &plan[i][j]);
        }
    }
    while (1) {
        int goaltime = min_time[T];//T为目标种子
        for (int i = 0; i < K; i++) {
            if (brr[plan[i][0]] && brr[plan[i][1]])
            {//brr数组中是否存在该杂交方案所需种子
                int min_hq = max(min_time[plan[i][0]], min_time[plan[i][1]]);//所需两个种子获取最长时间
                int min_zz = max(planttime[plan[i][0]], planttime[plan[i][1]]);//所需种子的最长成熟时间
                int sum = min_hq + min_zz;//获取新种子的时间
                brr[plan[i][2]] = 1;//新种子已有，置为1
                if (min_time[plan[i][2]] > sum)
                    min_time[plan[i][2]] = sum;//刷新种子获取最短时间
            }

        }if (goaltime == min_time[T] && min_time[T] != 999999)
            break;//退出循环
    }
    printf("%d", min_time[T]);
    return 0;
}*/
//15.质数：求第2019个质数
/*#include <stdio.h>
#include <math.h>
int main()
{
    int i, j, sum;
    for (i = 2; sum != 2019; i++)
    {
        for (j = 2; j < sqrt(i); j++)
        {
            if (i % j == 0)
            {
                break;
            }
        }
        if (j > sqrt(i))
        {
            sum++;
        }
    }
    printf("%d", i - 1);
    return 0;
}*/
//16.跑步锻炼（包括一段时间内某天的计算）均需要用到数字标识的思想，下附示例代码
/*#include<stdio.h>
#include<stdlib.h>

int main()
{
    int months[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
    int year, month, day;
    int ans = 0; // 将ans初始化为0
    int count = 0;
    for (year = 2000; year <= 2020; year++)
    {
        if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
        {
            months[2] = 29;
        }
        else
        {
            months[2] = 28;
        }
        ans = 0; // 在年份循环开始时重置ans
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
            if (ans == 1 || day == 1)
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
}*/
//计算日期：
/*#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i, sum = 0;
    for (i = 1901; i <= 2000; i++)
    {
        if (i % 100 != 0 && i % 4 == 0 || i % 400 == 0)
        {
            sum += 366;
        }
        else
            sum += 365;
    }
    printf("%d", (sum - 6) / 7);
    return 0;
}*/
//17.100个数据，求其乘积末尾有多少个0
//思路：1.方法是把每个数都拆成2的m次方乘以5的n次方再乘以一个常数的形式.
//2.因为10=2*5,所有拆分的数有a个2和b个5（假设a>b),那么会有b个（2*5=10）.
//3.即尾数有b个0(假设a>b).
/*#include<stdio.h>
#include<stdlib.h>
#define N 100
int main()
{
    int i, a = 0, b = 0;
    int q[N] = { 5650, 4542, 3554, 473, 946, 4114 ,3871, 9073, 90, 4329,
                   2758, 7949, 6113, 5659, 5245, 7432, 3051, 4434, 6704, 3594,
                   9937, 1173, 6866, 3397, 4759, 7557 ,3070, 2287, 1453, 9899,
                   1486, 5722, 3135, 1170, 4014, 5510, 5120, 729, 2880, 9019,
                   2049, 698, 4582, 4346, 4427, 646, 9742, 7340, 1230, 7683,
                   5693, 7015, 6887, 7381, 4172, 4341, 2909, 2027, 7355, 5649,
                   6701, 6645, 1671, 5978, 2704, 9926, 295, 3125, 3878, 6785,
                   2066, 4247, 4800, 1578, 6652, 4616, 1113, 6205, 3264, 2915,
                   3966, 5291 ,2904 ,1285, 2193, 1428 ,2265 ,8730 ,9436, 7074,
                   689, 5510 ,8243, 6114, 337, 4096, 8199 ,7313 ,3685, 211 };
    for (i = 0; i < N; i++)
    {
        while (q[i] % 2 == 0)
        {
            a++;
            q[i] /= 2;  //看能有几个2
        }
        while (q[i] % 5 == 0)
        {
            b++;
            q[i] /= 5;  //看能有几个5
        }
    }
    if (a > b) printf("%d", b);
    else printf("%d", a);
    return 0;
}*/
/*#include<stdio.h>
#include<math.h>
int arr[8] = { 0 };
int exchange(int n)
{
    int i = 7;
    int abss = abs(n);
    while (abss != 0)
    {
        arr[i--] = abss % 2;
        abss /= 2;
    }
    arr[0] = 1;
    if (n < 0)
    {
        for (i; i >= 1; i--)
        {
            if (arr[i] == 1 && i > 1)
            {
                for (int j = i - 1; j >= 1; j--)
                {
                    if (arr[j] == 0) arr[j] = 1;
                    else arr[j] = 0;
                }
                break;
            }
        }
    }
}*/

//19.小蓝的图:由 2021 个结点组成，依次编号 1 至 2021。
//规则如下：对于两个不同的结点 a, b，如果 a 和 b 的差的绝对值大于 21，则两个结点之间没有边相连；
//如果 a 和 b 的差的绝对值小于等于 21，则两个点之间有一条 长度为 a 和 b 的最小公倍数的无向边相连。
//请计算，结点 1 和结点 2021 之间的最短路径长度是多少。
/*#include<stdio.h>
#include<stdlib.h>
int gcd(int a, int b)  //最大公约数 辗转相除法
{
    if (a % b == 0)
        return b;
    else
        return gcd(b, a % b);
}
int gbs(int a, int b)  //最小公倍数=a*b/最大公约数
{
    return a * b / gcd(a, b);
}
//先求1能直接到达的点（2-22）更新f数组内的数据，
//把已经求出最短路径的点归到一类(i)，再求这类点能直接到达的点(j)最短路径，
//多个不同点能到达同一个点，可以通过循环求出f[n]的最佳结果
int main()
{
    int i = 1, j, f[2022] = { 0 };//f[n]表示1到n的最短路径长
    for (i = 1; i <= 2021; i++)
    {
        for (j = i + 1; j <= i + 21 && j <= 2021; j++)
        {
            if (f[j] == 0)  //f[i]未被赋值
            {
                f[j] = f[i] + gbs(i, j);
            }
            else  //再次遇到f[i]时，找到最短路径
                f[j] = min(f[j], f[i] + gbs(i, j));
        }
    }
    //比较最短路径是比较1到点j的路径长,而不是i到j的路径长！！
    printf("%d", f[2021]);
    return 0;
}*/
//20.天平和砝码：
//题目要求：你有一架天平。现在你要设计一套砝码，使得利用这些砝码可以称出任意小于等于 N 的正整数重量。
// 那么这套砝码最少需要包含多少个砝码？注意砝码可以放在天平两边
//解题思路：
//1.1个砝码的时候，能表示的最大重量为1，重量区间[1, 1]，不能表示的最大重量为2
//2.2个砝码的时候，若想表示上一个不能表示的重量(即数字2)，当前位可以选择1、2、3，对应的可以表示的重量区间为[1, 2], [1, 3], [1, 4]
// （选4的话，就凑不出2了，4 - 1 = 3这是和4搭配能凑出的最小数字）由于我们要选择最少砝码，所以我们要让区间尽可能的大，所以本位选3
//3.3个砝码的时候，同理两个砝码的时候，注意递推的过程，要表示前2个砝码凑不出来的数字5，那么有x - (3 + 1) = 5，所以x = 9，
// 也即是让新的砝码放左边，前2个旧的砝码放右边，让天平的差值最大，能表示的区间也就最大，所以本位最大可以选的是9
//综上得出规律最优砝码序列：1，3，9，...，3^k(k=0,1,2,3...)
//技巧
//1.欲砝码最少，即重量表示的区间最大，每一位贪心选择可以选的最大的数字，使得区间最大
//2.以3为公比的递增等比数列，可以使用最少的砝码表示[1, n]的所有数字
//编程说明：
//(1)sum记录砝码能表示重量的上界，同时记录砝码的个数
//(2)sum >= n的时候，代表砝码已经够用，break循环，输出砝码个数i即可
//编程实现：
/*#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[])
{
    int i = 0, j, n, sum = 0;  //sum表示该区间能存储的最大值
    scanf("%d", &n);
    while (n)
    {
        if (sum >= n)
            break;
        sum += pow(3, i);
        i++;
    }
    printf("%d", i);
    return 0;
}*/
/*#include<stdio.h>
int n;
long long max(int a, int b)
{
    return a > b ? a : b;
}
long long C(int a, int b)  //求组合数
{
    int i, j;
    if (b == 0 || a == b)
        return 1;
    long long res = 1;
    for (i = a, j = 1; j <= b; i--, j++)
    {
        res = (res * i) / j;  //先进行res*i的运算，保证能被j整除
        if (res > n)
            return res;
    }
    return res;
}
int check(int k)  //在第k斜行二分查找
{
    long long l, r, mid;
    l = 2 * k;      //斜行的第一个数都是C(2k,k)
    r = max(n, l);  //右边界取n是因为一定存在C(n,2)=n此时在第二斜行，第二斜行有从1开始的所有整数
    //取max是保证在二分查找开始时满足r>l
    while (r > l)
    {
        mid = (l + r) / 2;
        if (C(r, k) != n)  //假如找不到，就返回0
        {
            return 0;
        }
        else
        {
            printf("%lld", (r + 1) * r / 2 + k + 1);
            return 1;
        }
    }
}
int main()
{
    int i;
    scanf("%d", &n);
    //i取16是因为C(34,17）已经超过题目中n的范围
    for (i = 16;; i--)
    {
        if (check(i))
            break;
    }
    return 0;
}*/