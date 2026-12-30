#include "m2c.h"

void string_fill_char(void *stream, s8 c, s32 count) {
    u32 i;
    u32 len;

    if (count <= 0) {
        return;
    }
    len = M2C_FIELD(stream, u32 *, 0);
    i   = 0;
    if (len > (u32) count) {
        len = count;
    }
    for (; i < len; i += 1) {
        *(s8 *) (M2C_FIELD(stream, s32 *, 4) + i) = c;
    }
    M2C_FIELD(stream, u32 *, 0) -= len;
    M2C_FIELD(stream, s32 *, 4) += count;
}
