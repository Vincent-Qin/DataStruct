#pragma once

#include "../ReturnValue.h"
#include <iostream>
#include <cstdlib>

constexpr int MAXLEN = 255;
constexpr int CHUNKSIZE = 255;
using ElemType = char;

/*********** 顺序串 **********/
// 定长顺序存储结构
struct SString {
	ElemType ch[MAXLEN + 1];
	int length;
};

// 堆式顺序存储结构
struct HString {
	ElemType* ch;	//若是非空串，则按串长分配存储区，否则ch为NULL
	int length;
};



/*********** 链式串 **********/
// 存储结构
struct Chunk {
	ElemType ch[CHUNKSIZE];
	Chunk* next;
};

struct LString {
	Chunk* head;	//串的头指针
	Chunk* tail;	//串的尾指针
	int llength;	//串的当前长度
};



/*********** 串的模式匹配 **********/
// BF算法：返回模式T在主串S中第pos个字符开始第一次出现的位置
int Index_BF(SString S, SString T, int pos);

// KMP算法：
int Index_KMP(SString S, SString T, int pos);
