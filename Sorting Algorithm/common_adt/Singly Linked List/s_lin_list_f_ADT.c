#include "s_lin_list_f_ADT.h"
#include "s_lin_list_ADT.h"
#include <stdio.h>
#include <stdlib.h>
#define INITDATA 0

// 1.初始化链表（重载1）
Sin_LNode* sin_lin_list_ini() {
  Sin_LNode *L = (Sin_LNode *)malloc(sizeof(Sin_LNode));
  if (L == NULL) {
    printf("内存分配失败！\n");
    return NULL;
  }

  L->data = INITDATA;
  L->next = NULL;
  return L;
}

// 1.初始化链表（重载2）
void sin_lin_list_ini_override(Sin_LNode *L) {

  L->data = INITDATA;
  L->next = NULL;
}

// 2.获取头节点
Sin_LNode *sin_lin_list_get_head(Sin_LNode *L) { return L; }

// 3.获取尾节点
Sin_LNode *sin_lin_list_get_tail(Sin_LNode *L) {
  if (L == NULL) {
    return NULL;
  }

  Sin_LNode *tail = L;
  while (tail->next != NULL) {
    tail = tail->next;
  }
  return tail;
}

// 4.头插法插入新节点到链表
void sin_lin_list_insert_head(Sin_LNode *L, datatype e) {
  if (L == NULL) {
    printf("链表为空，无法插入！\n");
    return;
  }

  Sin_LNode *p = (Sin_LNode *)malloc(sizeof(Sin_LNode));
  if (p == NULL) {
    printf("内存分配失败！\n");
    return;
  }

  p->data = e;
  p->next = L->next;
  L->next = p;

  printf("插入成功！\n");
}

// 5.尾插法插入新节点到链表
void sin_lin_list_insert_tail(Sin_LNode *L, datatype e) {
  if (L == NULL) {
    return;
  }

  Sin_LNode *tail = sin_lin_list_get_tail(L);
  Sin_LNode *p = (Sin_LNode *)malloc(sizeof(Sin_LNode));
  if (p == NULL) {
    return;
  }

  p->data = e;
  p->next = NULL;
  tail->next = p;

}

// 6.删除指定位置节点
void sin_lin_list_delete(Sin_LNode *L, int pos) {
  if (L == NULL) {
    printf("链表为空，无法删除！\n");
    return;
  }

  if (pos < 0) {
    printf("删除位置非法！\n");
    return;
  }

  Sin_LNode *p = L;
  int i = 0;

  while (i < pos && p->next != NULL) {
    p = p->next;
    i++;
  }

  if (p->next == NULL) {
    printf("删除位置越界！\n");
    return;
  }

  Sin_LNode *q = p->next;
  p->next = q->next;
  free(q);

  printf("删除成功！\n");
}

// 7.插入节点到指定位置
void sin_lin_list_insert(Sin_LNode *L, int pos, datatype e) {
  if (L == NULL) {
    printf("链表为空，无法插入！\n");
    return;
  }

  if (pos < 0) {
    printf("插入位置非法！\n");
    return;
  }

  Sin_LNode *p = (Sin_LNode *)malloc(sizeof(Sin_LNode));
  if (p == NULL) {
    printf("内存分配失败！\n");
    return;
  }

  Sin_LNode *cur = L;
  int i = 0;

  while (i < pos && cur->next != NULL) {
    cur = cur->next;
    i++;
  }

  if (i < pos) {
    printf("插入位置越界！\n");
    free(p);
    return;
  }

  p->data = e;
  p->next = cur->next;
  cur->next = p;

  printf("插入成功！\n");
}

// 8.判断链表是否为空
int sin_lin_list_is_empty(Sin_LNode *L) { return L == NULL || L->next == NULL; }

// 9.获取链表长度
int sin_lin_list_get_length(Sin_LNode *L) {
  int length = 0;

  if (L == NULL) {
    return length;
  }

  Sin_LNode *p = L->next;
  while (p != NULL) {
    length++;
    p = p->next;
  }
  return length;
}

// 10.清空链表
void sin_lin_list_clear(Sin_LNode *L) {
  if (L == NULL) {
    printf("链表不存在！\n");
    return;
  }

  Sin_LNode *p = L->next;
  Sin_LNode *q;

  while (p != NULL) {
    q = p;
    p = p->next;
    free(q);
  }

  L->next = NULL;
  printf("链表已清空\n");
}

// 11.显示链表
void sin_lin_list_display(Sin_LNode *L) {
  if (L == NULL) {
    printf("链表不存在！\n");
    return;
  }

  Sin_LNode *p = L->next;
  int index = 0;

  printf("链表显示如下：");
  while (p != NULL) {
    printf(" [%d]%d", index, p->data);
    index++;
    p = p->next;
  }
  printf("\n");
}

void sin_lin_list_merge(Sin_LNode *Lhead,Sin_LNode *Lappend)
{
    // 规定将Lappend的头节点尾插入Lhead的尾节点，合并后的链表为Lhead
    if(Lhead == NULL || Lappend == NULL)
    {
        printf("链表不存在！\n");
        return;
    }

    Sin_LNode *tail = sin_lin_list_get_tail(Lhead); // 取到Lhead的尾节点 
    tail->next = Lappend; // 将Lappend的头节点接入Lhead的尾节点

    printf("合并成功！\n");
    // 合并后的链表为Lhead，指针自返回之
}
