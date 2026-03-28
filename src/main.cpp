/*
	X_MACRO的用法
*/
#include <iostream>
#include <string.h>
#include "function.h"

using std::cout;
using std::endl;

#define FUNCTION_TEST \
	XX(test01)        \
	XX(test02)        \
	XX(test03)        \
	XX(test04)

typedef struct function_t
{
	const char *name;
	void (*func)(int a, int b);
} function_t;

/* 定义函数指针数组，将函数名和函数指针关联起来 */
static function_t functions[] = 
{
#define XX(name) {#name, name},
	FUNCTION_TEST
#undef XX
};

int main(int argc, char **argv)
{
	if (argc == 1)
	{
		cout << "Usage: " << argv[0] << " function_name" << std::endl;
		return -1;
	}

	for (int i = 0; i < sizeof(functions) / sizeof(function_t); ++i)
	{
		if (argc > 1 && strcmp(argv[1], functions[i].name) == 0)
		{
			functions[i].func(1, 2);
			break;
		}
	}
	return 0;
}