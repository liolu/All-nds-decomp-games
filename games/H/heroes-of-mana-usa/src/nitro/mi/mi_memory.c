#include "m2c.h"

void MIi_CpuClear16(s16 value, s32 dst, s32 size) {
    s32 offset;

    offset = 0;
loop_1:
    if (offset < size) {
        *(s16 *) (dst + offset) = (s16) value;
        offset += 2;
        goto loop_1;
    }
}

void MIi_CpuCopy16(s32 value, s32 dst, s32 size) {
    s32 i;

    i = 0;
loop_1:
    if (i < size) {
        u16 tmp            = (u16) * (s16 *) (value + i);
        *(s16 *) (dst + i) = (s16) tmp;
        i += 2;
        goto loop_1;
    }
}
