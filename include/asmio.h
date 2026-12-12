#pragma once

void print(char* msg);
void scan(char* buf, int maxsize);

void fprint(int fd, char* msg);
void fscan(int fd, char* buf, int maxsize);

int open(char* filename);
void close(int fd);