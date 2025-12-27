#include "parser.h"

int main(int argc, char *argv[]) {
    // 1. 基础字符串解析功能
    const char *test_str = "Git+GCC+Makefile+GDB+GitHub";
    const char *delim = "+";
    parse_string(test_str, delim);

    // 2. 行统计功能（linecount分支新增，合并后保留）
    if (argc >= 2) {
        int lines = count_lines(argv[1]);
        if (lines >= 0) {
            printf("\n文件 %s 的行数：%d\n", argv[1], lines);
        }
    } else {
        printf("\n提示：可传入文件名统计行数，如 ./parser main.c\n");
    }

    return 0;
}
