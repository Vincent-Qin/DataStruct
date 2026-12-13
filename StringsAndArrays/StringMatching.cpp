#include "StringAndArrays.h"

// BF算法：返回模式T在主串S中第pos个字符开始第一次出现的位置
int Index_BF(SString S, SString T, int pos) {
	int i = pos;
	int j = 1;

	while (i <= S.length && j <= T.length) {
		if (S.ch[i] == T.ch[j]) {
			++i;
			++j;
		}
		else {
			i = i - j + 2;
			j = 1;
		}
	}

	if (j > T.length) {
		return i - T.length;
	}

	return 0;
}

// KMP算法：
int Index_KMP(SString S, SString T, int pos) {

}
