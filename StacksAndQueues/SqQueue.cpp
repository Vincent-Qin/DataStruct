#include "StacksAndQueues.h"

// 循环队列的初始化
void InitSqQueue(SqQueue& SqQ) {
	SqQ.base = new int[MAXSIZE];

	if (!SqQ.base) {
		exit(OVERFLOW);
	}

	SqQ.front = 0;
	SqQ.rear = 0;
}

// 求队列长度
int SqQueueLength(SqQueue SqQ) {
	//顺序队列
	//return SqQ.rear - SqQ.front;

	//循环队列
	return (SqQ.rear - SqQ.front + MAXSIZE) % MAXSIZE;
}

// 入队：插入元素e到队尾
void EnterSqQueue(SqQueue& SqQ, int e) {
	if ((SqQ.rear + 1) % MAXSIZE == SqQ.front) {
		return;
	}

	SqQ.base[SqQ.rear] = e;					//将e插入到队尾
	SqQ.rear = (SqQ.rear + 1) % MAXSIZE;	//队尾指针加一
}

// 出队：删除队头元素，用e接收
void OutSqQueue(SqQueue& SqQ, int& e) {
	if (SqQ.rear == SqQ.front) {
		return;
	}

	e = SqQ.base[SqQ.front];
	SqQ.front = (SqQ.front + 1) % MAXSIZE;
}

// 获取队头元素
int GetHeadElem(SqQueue SqQ) {
	if (SqQ.front == SqQ.rear) {
		return 0;
	}

	return SqQ.base[SqQ.front];
}
