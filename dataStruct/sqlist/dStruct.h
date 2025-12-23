#ifndef __DSTRUCT_H
#define __DSTRUCT_H 

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <stdbool.h>

// 顺序表结构体定义
#define MAX_SIZE 100  // 顺序表最大容量

typedef int ElemType;  // 元素类型定义

typedef struct {
    ElemType data[MAX_SIZE];  // 数组存储元素
    int length;  // 当前长度
} SqList;

// 顺序表初始化
void InitList(SqList *L);

// 判断顺序表是否为空
bool ListEmpty(SqList L);

// 获取顺序表长度
int ListLength(SqList L);

// 插入元素到指定位置
bool ListInsert(SqList *L, int i, ElemType e);

// 删除指定位置的元素
bool ListDelete(SqList *L, int i, ElemType *e);

// 获取指定位置的元素
bool GetElem(SqList L, int i, ElemType *e);

// 查找元素的位置
int LocateElem(SqList L, ElemType e);

// 清空顺序表
void ClearList(SqList *L);

// 打印顺序表
void PrintList(SqList L);



#endif 




