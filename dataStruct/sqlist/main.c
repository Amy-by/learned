#include "dStruct.h"
#include <stdio.h>

int main(void)
{
    SqList L;
    ElemType e;
    int i;

    // 1. 测试初始化
    printf("1. 测试初始化顺序表...\n");
    InitList(&L);
    printf("初始化成功，当前长度: %d\n\n", L.length);

    // 2. 测试插入操作
    printf("2. 测试插入元素...\n");
    printf("插入元素 10, 20, 30, 40, 50\n");
    for (i = 1; i <= 5; i++) {
        if (ListInsert(&L, i, i * 10)) {
            printf("在位置 %d 插入 %d 成功\n", i, i * 10);
        } else {
            printf("在位置 %d 插入 %d 失败\n", i, i * 10);
        }
    }
    printf("插入后顺序表: ");
    PrintList(L);
    printf("当前长度: %d\n\n", L.length);

    // 3. 测试打印操作
    printf("3. 测试打印顺序表...\n");
    PrintList(L);
    printf("\n");

    // 4. 测试获取元素
    printf("4. 测试获取元素...\n");
    if (GetElem(L, 3, &e)) {
        printf("获取第3个元素: %d\n", e);
    } else {
        printf("获取第3个元素失败\n");
    }
    printf("\n");

    // 5. 测试查找元素
    printf("5. 测试查找元素...\n");
    i = LocateElem(L, 30);
    if (i != 0) {
        printf("元素 30 的位置: %d\n", i);
    } else {
        printf("未找到元素 30\n");
    }
    printf("\n");

    // 6. 测试删除操作
    printf("6. 测试删除元素...\n");
    if (ListDelete(&L, 2, &e)) {
        printf("删除第2个元素: %d\n", e);
    } else {
        printf("删除第2个元素失败\n");
    }
    printf("删除后顺序表: ");
    PrintList(L);
    printf("当前长度: %d\n\n", L.length);

    // 7. 测试长度和空表判断
    printf("7. 测试长度和空表判断...\n");
    printf("顺序表长度: %d\n", ListLength(L));
    printf("顺序表是否为空: %s\n\n", ListEmpty(L) ? "是" : "否");

    // 8. 测试清空操作
    printf("8. 测试清空顺序表...\n");
    ClearList(&L);
    printf("清空后顺序表: ");
    PrintList(L);
    printf("顺序表长度: %d\n", ListLength(L));
    printf("顺序表是否为空: %s\n\n", ListEmpty(L) ? "是" : "否");

    // 9. 测试边界情况
    printf("9. 测试边界情况...\n");
    printf("测试插入到超出范围的位置: %s\n", ListInsert(&L, 10, 100) ? "成功" : "失败");
    printf("测试删除空表中的元素: %s\n", ListDelete(&L, 1, &e) ? "成功" : "失败");
    printf("\n");

    printf("所有测试完成!\n");
    return 0;
}
