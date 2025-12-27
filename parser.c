#include "parser.h"

// 字符串解析：按分隔符分割字符串
void parse_string(const char *str, const char *delim) {
    if (str == NULL || delim == NULL) {
        printf("Error: 输入字符串或分隔符为空！\n");
        return;
    }
    // 拷贝字符串避免修改原数据
    char *str_copy = malloc(strlen(str) + 1);
    strcpy(str_copy, str);
    
    printf("解析结果（分隔符：%s）：\n", delim);
    char *token = strtok(str_copy, delim);
    int idx = 1;
    while (token != NULL) {
        printf("第%d段：%s\n", idx++, token);
        token = strtok(NULL, delim);
    }
    free(str_copy);
}

// 行统计函数：统计文件行数
int count_lines(const char *filename) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("打开文件失败");
        return -1;
    }
    int lines = 0;
    char buf[1024];
    while (fgets(buf, sizeof(buf), fp) != NULL) {
        lines++;
    }
    fclose(fp);
    return lines;
}
