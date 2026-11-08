#pragma once

#include "../ReturnValue.h"
#include <iostream>
#include <cstdlib>

/*********** 顺序栈 **********/

// 存储结构
struct SqStack {
	int* base;
	int* top;
	int stacksize;

	SqStack() :base(nullptr), top(nullptr), stacksize(0) {};
};

// 顺序栈的初始化
void InitSqStack(SqStack& SqS);

// 判断栈是否为空
bool SqStackIsEmpty(SqStack SqS);

// 入栈：插入元素e为新的栈顶元素
void PushSqStack(SqStack& SqS, int e);

// 出栈：删除栈顶元素，用e接收
void PopSqStack(SqStack& SqS, int& e);

// 取栈顶元素：返回栈顶元素，不修改栈顶指针
int GetSqStackTop(SqStack SqS);



/*********** 链栈 **********/

// 存储结构
struct LinkStack {
	int data;
	LinkStack* next;

	LinkStack() : data(0), next(nullptr) {};
};

// 链栈的初始化
void InitLinkStack(LinkStack*& StackNode);

// 判断栈是否为空
bool LinkStackIsEmpty(LinkStack* StackNode);

// 入栈：插入元素e为新的栈顶元素
void PushLinkStack(LinkStack*& StackNode, int e);

// 出栈：删除栈顶元素，用e接收
void PopLinkStack(LinkStack*& StackNode, int& e);

// 取栈顶元素：返回栈顶元素，不修改栈顶指针
int GetLinkStackTop(LinkStack* StackNode);



/*********** 循环(顺序)队列 **********/

// 存储结构
struct SqQueue {
	int* base;
	int rear;
	int front;

	SqQueue() :base(nullptr), rear(0), front(0) {};
};

// 循环队列的初始化
void InitSqQueue(SqQueue& SqQ);

// 求队列长度
int SqQueueLength(SqQueue SqQ);

// 入队：插入元素e到队尾
void EnterSqQueue(SqQueue& SqQ, int e);

// 出队：删除队头元素，用e接收
void OutSqQueue(SqQueue& SqQ, int& e);

// 获取队头元素
int GetHeadElem(SqQueue SqQ);



/*********** 链队 **********/

// 存储结构
struct LinkQueueNode {
	int data;
	LinkQueueNode* next;
};

struct LinkQueue {
	LinkQueueNode* front;	//队头指针
	LinkQueueNode* rear;	//队尾指针
};

// 链队的初始化
void InitLinkQueue(LinkQueue*& LinkQue);

// 入队：将元素e插入到队尾
void EnterLinkQueue(LinkQueue*& LinkQue, int e);

// 出队：用e接受队头元素，然后删除
void OutLinkQueue(LinkQueue*& LinkQue, int& e);

// 取队头元素：返回队头元素的值，不修改队头指针
int GetLinkQueueHeadValue(LinkQueue* LinkQue);



/*********** 数制转换 **********/

/* = = = = = = = = = = = = = =
 * 示例为十进制转换为八进制
 * = = = = = = = = = = = = = */

// 顺序栈实现
void NumberConversion_Sq(int Number);

// 链栈实现
void NumberConversion_Link(int Number);

