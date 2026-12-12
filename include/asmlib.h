#pragma once

#include "asmdef.h"

void* alloc(size_t size);
void free(void* ptr, size_t len);