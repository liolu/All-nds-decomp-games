/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cf85c(void *arg0, s32 arg1) {
    *((u8 *) (((s8 *) arg0) + 0x14)) = (u8) (((*((u8 *) (((s8 *) arg0) + 0x14))) & (~0x80)) | ((u8) (arg1 << 7)));
}
