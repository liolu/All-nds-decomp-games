/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
void func_020ac300(s32 arg0, s32 arg1) {
    void *temp_r0;
    temp_r0                               = (void *) func_020a74b8(arg0);
    *((s32 *) (((s8 *) temp_r0) + 0x1F0)) = (s32) (((*((s32 *) (((s8 *) temp_r0) + 0x1F0))) & (~0x80)) | ((u8) (arg1 << 7)));
}
