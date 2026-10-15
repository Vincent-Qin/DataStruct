#include "StacksAndQueues.h"

// 顺序栈实现
void NumberConversion_Sq(int Number) {
	SqStack SqS;
	InitSqStack(SqS);

	while (Number) {
		PushSqStack(SqS, Number % 8);
		Number = Number / 8;
	}

	while (!SqStackIsEmpty(SqS)) {
		int e = 0;
		PopSqStack(SqS, e);

		std::cout << e;
	}
}

// 链栈实现
void NumberConversion_Link(int Number) {
	LinkStack* StackNode = new LinkStack;
	InitLinkStack(StackNode);

	while (Number) {
		PushLinkStack(StackNode, Number % 8);
		Number = Number / 8;
	}

	while (!LinkStackIsEmpty(StackNode)) {
		int e = 0;
		PopLinkStack(StackNode, e);

		std::cout << e;
	}
}