#include <stdio.h>

/*
week01 测验程序编写
*/


// int main(void)
// {   double a = 0;  int j; int m[6];
//     a = 5/2;
//     printf("%.1f\n", a);
//     return 0;
// }
/* 函数声明（原型）：必须写在调用之前，编译器才知道 max/min/avg 是函数 */
int max(int m[]);
int min(int m[]);
double avg(int m[]);

int main(void)
{

    int a = 0;  int j; int m[6]; 
    //输入6个整数，判断当整数不等于0时，存入数组m中
    do
    {
        scanf("%d", &j);
        if(j!=0 )
        {
            m[a] = j;
            a++;
        }
        else
        {
            printf("输入的数字是0，请重新输入\n");
        }
    } while (a < 6);
    //输出所有的数字，并调用函数求最大值、最小值和平均值
    printf("输入的数字是：");
    for(int i = 0; i < 6; i++)
    {
        printf("%d ", m[i]);
    }
    printf("\n");
    printf("输入的最大值是：%d\n", max(m));
    printf("输入的最小值是：%d\n", min(m));
    printf("输入的平均值是：%.2f\n", avg(m));

    return 0;
}
//函数定义：求最大值、最小值和平均值
int max(int m[])
{
    int maxVal = m[0];      /* 不要用 max 当变量名，会和函数名混淆 */
    for(int i = 1; i < 6; i++)
    {
        if(m[i] > maxVal)
        {
            maxVal = m[i];
        }
    }
    return maxVal;
}
int min(int m[])
{
    int minVal = m[0];
    for(int i = 1; i < 6; i++)
    {
        if(m[i] < minVal)
        {
            minVal = m[i];
        }
    }
    return minVal;
}
double avg(int m[])
{
    double sum = 0;
    for(int i = 0; i < 6; i++)
    {
        sum += m[i];
    }
    return sum / 6;
} 