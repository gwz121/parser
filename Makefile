# 编译器与编译选项
CC = gcc
CFLAGS = -Wall -g  # -g 用于GDB调试
TARGET = parser    # 可执行文件名称

# 源文件与目标文件
SRCS = main.c parser.c
OBJS = $(SRCS:.c=.o)

# 默认目标：编译生成可执行文件
all: $(TARGET)

# 链接目标文件生成可执行文件
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# 编译.c文件为.o文件
%.o: %.c parser.h
	$(CC) $(CFLAGS) -c $< -o $@

# 清理编译产物
clean:
	rm -rf $(TARGET) $(OBJS)

# 伪目标：避免与同名文件冲突
.PHONY: all clean
