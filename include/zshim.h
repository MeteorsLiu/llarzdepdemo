#ifndef ZSHIM_H
#define ZSHIM_H

#include <stddef.h>

int zshim_compress(const unsigned char* in, size_t in_len, unsigned char* out, size_t* out_len);

#endif
