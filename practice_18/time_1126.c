#include <stdio.h>


//练习
int main()
{
    double balance = 0.0;  //当前余额
    double rate = 0.03;   //年利率
    int choice = -1;      //菜单选项
    double amount = 0.0;  //每次输入的金额

    int count = 0;        //总交易笔数
    int okCount = 0;      //成功笔数
    double totalIn = 0.0; //累计存入
    double totalOut = 0.0; //累计取出
    double totalInterese = 0.0;  //累计利息

    /*----1. 开户：余额必须 > 0 -----*/
    int ok = 1;
    do
    {
        printf("开户, 请输入初始存款: ");
        if(scanf("%lf", &balance) != 1)  //读到的不是数字
        {
            while(getchar() != '\n');    //清空输入缓冲区
            printf(" 输入无效,请输入数字! \n");
        }
        else if (balance <= 0)
        {
            printf("余额必须大于 0, 请重新输入! \n");
        }
        else 
        {
            ok = 1;
        }
    }while(!ok);

    //记录初始存款
    totalIn = balance;
    count = 1;
    okCount = 1;
    
}