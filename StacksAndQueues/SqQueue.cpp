#include "StacksAndQueues.h"

// 循环队列的初始化
void InitSqQueue(SqQueue& SqQ) {
	SqQ.base = new int[MAXSIZE];

	if (!SqQ.base) {
		std::cout << "内存分配失败，即将退出..." << std::endl;
		exit(OVERFLOW);
	}

	SqQ.front = 0;
	SqQ.rear = 0;

	std::cout << "循环队列初始化成功！" << std::endl;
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
		std::cout << "队列已满！" << std::endl;
		return;
	}

	SqQ.base[SqQ.rear] = e;					//将e插入到队尾
	SqQ.rear = (SqQ.rear + 1) % MAXSIZE;	//队尾指针加一

	std::cout << "元素" << e << "已入队！" << std::endl;
}

// 出队：删除队头元素，用e接收
void OutSqQueue(SqQueue& SqQ, int& e) {
	if (SqQ.rear == SqQ.front) {
		std::cout << "队列为空！" << std::endl;
		return;
	}

	e = SqQ.base[SqQ.front];
	SqQ.front = (SqQ.front + 1) % MAXSIZE;

	std::cout << "元素" << e << "已出队！" << std::endl;
}

// 获取队头元素
int GetHeadElem(SqQueue SqQ) {
	if (SqQ.front == SqQ.rear) {
		std::cout << "队列为空！" << std::endl;
		return 0;
	}

	return SqQ.base[SqQ.front];
}
