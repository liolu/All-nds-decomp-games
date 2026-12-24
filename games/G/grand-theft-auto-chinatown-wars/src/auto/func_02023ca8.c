/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02023ca8(void *arg0, s32 arg1) {
    *((u8 *) (((s8 *) arg0) + 0x2E)) = (u8) (((*((u8 *) (((s8 *) arg0) + 0x2E))) & (~2)) | (((u32) (arg1 << 0x1F)) >> 0x1E));
}
