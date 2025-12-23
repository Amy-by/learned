#include "dStruct.h"

//typedef struct {
//    ElemType data[MAX_SIZE];  // 数组存储元素
//    int length;  // 当前长度
//} SqList;

// 顺序表初始化
void InitList(SqList *L) {
    L->length = 0;  // 初始化长度为0
}

// 判断顺序表是否为空
bool ListEmpty(SqList L) {
    // 核心逻辑：判断顺序表是否为空
    if(L.length!=0)
    {
        return false;
    }
    return true;
}

// 获取顺序表长度
int ListLength(SqList L) {
    // 核心逻辑：获取顺序表长度
    return L.length;
}

// 插入元素到指定位置
bool ListInsert(SqList *L, int i, ElemType e) {
    // 核心逻辑：在第i个位置插入元素e
    if (L == NULL || i < 1 || i > L->length + 1 || L->length >= MAX_SIZE) {
        return false;  // 参数检查失败
    }
    
    // 用户需要实现插入的核心逻辑
    // 提示：从后往前移动元素，然后在位置i-1插入新元素
    int j;
    for(j=i-1;j<L->length;j++)
    {
        L->data[j-1] = L->data[j];
    }
    L->data[i-1]=e;
    L->length++;
    return true;  // 插入成功
}

// 删除指定位置的元素
bool ListDelete(SqList *L, int i, ElemType *e) {
    // 核心逻辑：删除第i个位置的元素，并返回删除的元素
    if (L == NULL || e == NULL || i < 1 || i > L->length) {
        return false;  // 参数检查失败
    }
    
    // 用户需要实现删除的核心逻辑
    // 提示：保存要删除的元素，然后从i位置开始往前移动元素
    int j;
    for(j = i; j < L->length; j++) {
        L->data[j-1] = L->data[j];
    }
    L->length--;
    return true;  // 删除成功
}

// 获取指定位置的元素
bool GetElem(SqList L, int i, ElemType *e) {
    // 核心逻辑：获取第i个位置的元素
    if (e == NULL || i < 1 || i > L.length) {
        return false;  // 参数检查失败
    }
    
    // 用户需要实现获取元素的核心逻辑
    // 提示：将L.data[i-1]赋值给*e
    *e=L.data[i-1];
    return true;  // 获取成功
}

// 查找元素的位置
int LocateElem(SqList L, ElemType e) {
    // 核心逻辑：查找元素e的位置
    for (int i = 0; i < L.length; i++) {
        // 用户需要实现比较逻辑
        // 提示：如果L.data[i] == e，返回i+1
        int j;
        if(L.data[i]==e)
        {
            return i+1;
        }
    }
    return 0;  // 未找到
}

// 清空顺序表
void ClearList(SqList *L) {
    // 核心逻辑：清空顺序表
    if (L == NULL) {
        return;
    }
    L->length = 0;  // 直接将长度置为0
    // 注意：data是静态数组，不需要free
}

// 打印顺序表
void PrintList(SqList L) {
    // 核心逻辑：打印顺序表
    if (L.length == 0) {
        printf("顺序表为空\n");
        return;
    }
    
    printf("顺序表元素：");
    for (int i = 0; i < L.length; i++) {
        // 用户需要实现打印逻辑
        // 提示：printf("%d ", L.data[i]);
        printf("%d ", L.data[i]);
    }
    printf("\n");
}


