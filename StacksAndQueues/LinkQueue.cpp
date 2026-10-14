#include "StacksAndQueues.h"

// 链队的初始化
void InitLinkQueue(LinkQueue*& LinkQue) {
	LinkQue->front = LinkQue->rear = new LinkQueueNode;	//生成新的节点作为头节点，队头和队尾指针指向该结点
	LinkQue->front->next = nullptr;					//将头节点的指针域置空

	std::cout << "初始化成功！" << std::endl;
}

// 入队：将元素e插入到队尾
void EnterLinkQueue(LinkQueue*& LinkQue, int e) {
	LinkQueueNode* p = new LinkQueueNode;	//为入队元素分配结点空间

	p->data = e;				//新结点的数据域为e
	p->next = nullptr;

	LinkQue->rear->next = p;	//将新结点插入到队尾
	LinkQue->rear = p;			//将队尾指针更新为p

	std::cout << "元素" << e << "已入队！" << std::endl;
}

// 出队：用e接受队头元素，然后删除
void OutLinkQueue(LinkQueue*& LinkQue, int& e) {
	if (LinkQue->front == LinkQue->rear) {
		std::cout << "队列为空！" << std::endl;
		return;
	}

	LinkQueueNode* temp = LinkQue->front->next;	//保存队头元素的空间以备释放
	e = temp->data;					//用e队头元素的值

	LinkQue->front->next = temp->next;			//头结点指向队头结点的下一个结点
	if (LinkQue->rear == temp) {				//最后一个元素被删
		LinkQue->rear = LinkQue->front;			//队尾指针指向头结点
	}

	delete temp;		//释放原队头元素的空间
	temp = nullptr;

	std::cout << "元素" << e << "已出队！" << std::endl;
}

// 取队头元素：返回队头元素的值，不修改队头指针
int GetLinkQueueHeadValue(LinkQueue* LinkQue) {
	if (LinkQue->front == LinkQue->rear) {
		std::cout << "队列为空！" << std::endl;
		return;
	}

	return LinkQue->front->next->data;
}