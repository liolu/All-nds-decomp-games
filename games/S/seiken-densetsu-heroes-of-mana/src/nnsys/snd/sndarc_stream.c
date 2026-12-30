#include "m2c.h"

s32 MI_CpuCopy8(s32);

s32 ReadMemoryStream(void *stream, s32 dst, s32 size, s32 offset) {
    MI_CpuCopy8(M2C_FIELD(stream, s32 *, 0xA4) + offset);
    return size;
}
