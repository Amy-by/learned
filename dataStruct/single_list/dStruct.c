#include "dStruct.h"

// 单链表节点结构体
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// 单链表结构体
typedef struct LinkedList {
    Node *head;
    int size;
} LinkedList;

// 创建新节点
Node *node_create(int data) {
    return NULL;
}

// 初始化单链表
LinkedList *list_init() {
    return NULL;
}

// 销毁单链表
void list_destroy(LinkedList *list) {
    
}

// 在链表头部插入节点
bool list_insert_head(LinkedList *list, int data) {
    return false;
}

// 在链表尾部插入节点
bool list_insert_tail(LinkedList *list, int data) {
    return false;
}

// 在指定位置插入节点
bool list_insert(LinkedList *list, int index, int data) {
    return false;
}

// 删除链表头部节点
bool list_delete_head(LinkedList *list) {
    return false;
}

// 删除链表尾部节点
bool list_delete_tail(LinkedList *list) {
    return false;
}

// 删除指定位置节点
bool list_delete(LinkedList *list, int index) {
    return false;
}

// 查找指定位置的节点数据
int list_get(LinkedList *list, int index) {
    return 0;
}

// 修改指定位置的节点数据
bool list_set(LinkedList *list, int index, int data) {
    return false;
}

// 查找指定数据的节点位置
int list_find(LinkedList *list, int data) {
    return -1;
}

// 判断链表是否为空
bool list_is_empty(LinkedList *list) {
    return true;
}

// 获取链表长度
int list_get_size(LinkedList *list) {
    return 0;
}

// 清空链表
void list_clear(LinkedList *list) {
    
}

// 打印链表
void list_print(LinkedList *list) {
    
}


