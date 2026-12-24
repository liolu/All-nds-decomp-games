/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d0();
void func_020a6a50(s32 arg0, s32 arg1) {
    void *temp_r0;
    temp_r0                               = (void *) func_020a74d0(arg0);
    *((s32 *) (((s8 *) temp_r0) + 0x1C4)) = (s32) (((*((s32 *) (((s8 *) temp_r0) + 0x1C4))) & 0x7FFFFFFF) | (arg1 << 0x1F));
}
