/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();
void func_020adb18(s32 arg0, s32 arg1) {
    void *temp_r0;
    temp_r0                               = (void *) func_020a74b4(arg0);
    *((u16 *) (((s8 *) temp_r0) + 0xEC6)) = (u16) (((*((u16 *) (((s8 *) temp_r0) + 0xEC6))) & (~1)) | (1 & arg1));
}
