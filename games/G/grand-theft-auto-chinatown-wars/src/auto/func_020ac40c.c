/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
void func_020ac40c(s32 arg0, s32 arg1) {
    void *temp_r0;
    temp_r0                              = (void *) func_020a74b8(arg0);
    *((u8 *) (((s8 *) temp_r0) + 0x210)) = (u8) (((*((u8 *) (((s8 *) temp_r0) + 0x210))) & (~0xC0)) | ((u8) (arg1 << 6)));
}
