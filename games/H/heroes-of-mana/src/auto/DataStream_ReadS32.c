#include "m2c.h"

s32 DataStream_ReadS32(void *self) {
    s32 *p                        = *(s32 **) ((u8 *) self + 0xC);
    s32 v                         = *p++;
    *(s32 **) ((u8 *) self + 0xC) = p;
    return v;
}
