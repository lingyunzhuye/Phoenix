#include <stdio.h>
#include <string.h>

int n, k;
char name[20][20];      // 员工姓名
char result[20][20];    // 当前方案
int count = 0;

// 组合递归函数
void combine(int start, int step)
{
    int i;

    // 已经选够k人
    if(step == k)
    {
        for(i = 0; i < k; i++)
        {
            printf("%s ", result[i]);
        }

        printf("\n");

        count++;

        return;
    }

    // 从start开始选
    for(i = start; i < n; i++)
    {
        // 保存当前人员
        strcpy(result[step], name[i]);

        // 递归选择下一个
        combine(i + 1, step + 1);
    }
}

int main()
{
    int i;

    printf("请输入总人数：");
    scanf("%d", &n);

    printf("请输入员工姓名：\n");

    for(i = 0; i < n; i++)
    {
        scanf("%s", name[i]);
    }

    printf("请输入任务所需人数：");
    scanf("%d", &k);

    printf("所有派出方案如下：\n");

    combine(0, 0);

    printf("方案总数：%d\n", count);

    return 0;
}
