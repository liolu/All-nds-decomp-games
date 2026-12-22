#include "m2c.h"

void func_020b3dc4(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *) 0x04000490 = (0x3FF & (arg0 >> 6)) | ((u32) ((arg1 >> 6) << 0x16) >> 0xC) | ((u32) ((arg2 >> 6) << 0x16) >> 2);
}
