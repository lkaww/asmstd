#pragma once

void print(char* msg, int size);
void fprint(int fd, char* msg, int size);

void scan(char* buf, int maxsize);

int open(char* filename);
void close(int fd);