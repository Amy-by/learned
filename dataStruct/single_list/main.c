#include "dStruct.h"
#include <stdio.h>

int main(void)
{
    // 初始化单链表
    LinkedList *list = list_init();
    if (list == NULL) {
        printf("链表初始化失败\n");
        return 1;
    }

    // 测试链表是否为空
    printf("链表是否为空: %s\n", list_is_empty(list) ? "是" : "否");
    printf("链表长度: %d\n", list_get_size(list));

    // 测试尾插
    printf("\n--- 测试尾插 ---");
    list_insert_tail(list, 10);
    list_insert_tail(list, 20);
    list_insert_tail(list, 30);
    list_print(list);
    printf("链表长度: %d\n", list_get_size(list));

    // 测试头插
    printf("\n--- 测试头插 ---");
    list_insert_head(list, 5);
    list_insert_head(list, 1);
    list_print(list);
    printf("链表长度: %d\n", list_get_size(list));

    // 测试指定位置插入
    printf("\n--- 测试指定位置插入 ---");
    list_insert(list, 2, 8);
    list_print(list);
    list_insert(list, 0, 0);
    list_print(list);
    list_insert(list, list_get_size(list), 40);
    list_print(list);
    printf("链表长度: %d\n", list_get_size(list));

    // 测试获取元素
    printf("\n--- 测试获取元素 ---");
    for (int i = 0; i < list_get_size(list); i++) {
        printf("位置 %d 的元素: %d\n", i, list_get(list, i));
    }

    // 测试修改元素
    printf("\n--- 测试修改元素 ---");
    list_set(list, 3, 15);
    list_print(list);

    // 测试查找元素
    printf("\n--- 测试查找元素 ---");
    int find_data = 20;
    int index = list_find(list, find_data);
    if (index != -1) {
        printf("元素 %d 的位置: %d\n", find_data, index);
    } else {
        printf("元素 %d 未找到\n", find_data);
    }

    // 测试删除头节点
    printf("\n--- 测试删除头节点 ---");
    list_delete_head(list);
    list_print(list);
    printf("链表长度: %d\n", list_get_size(list));

    // 测试删除尾节点
    printf("\n--- 测试删除尾节点 ---");
    list_delete_tail(list);
    list_print(list);
    printf("链表长度: %d\n", list_get_size(list));

    // 测试删除指定位置节点
    printf("\n--- 测试删除指定位置节点 ---");
    list_delete(list, 2);
    list_print(list);
    printf("链表长度: %d\n", list_get_size(list));

    // 测试清空链表
    printf("\n--- 测试清空链表 ---");
    list_clear(list);
    list_print(list);
    printf("链表是否为空: %s\n", list_is_empty(list) ? "是" : "否");
    printf("链表长度: %d\n", list_get_size(list));

    // 销毁链表
    list_destroy(list);
    printf("\n链表已销毁\n");

    return 0;
}
