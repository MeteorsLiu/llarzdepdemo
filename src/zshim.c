#include "zshim.h"

#include <zlib.h>

int zshim_compress(const unsigned char* in, size_t in_len, unsigned char* out, size_t* out_len) {
    uLongf dst_len = (uLongf)(*out_len);
    int ret = compress2(out, &dst_len, in, (uLong)in_len, Z_BEST_SPEED);
    *out_len = (size_t)dst_len;
    return ret;
}
