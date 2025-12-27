#ifndef PARSER_H
#define PARSER_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 字符串解析函数：按分隔符分割字符串并输出
void parse_string(const char *str, const char *delim);

// 行统计函数（linecount分支新增）：统计文件的行数
int count_lines(const char *filename);

#endif // PARSER_H
