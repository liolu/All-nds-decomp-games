/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202a388(void *arg0, s32 arg1) {
    *((s32 *) (((s8 *) arg0) + 0x1F0)) = (s32) (((*((s32 *) (((s8 *) arg0) + 0x1F0))) & (~1)) | (arg1 & 1));
}
