#include "m2c.h"

s32 memcpy(s32, s32, s32);

void wmemcpy(s32 dst, s32 src, s32 len) {
    memcpy(dst, src, len * 2);
}
