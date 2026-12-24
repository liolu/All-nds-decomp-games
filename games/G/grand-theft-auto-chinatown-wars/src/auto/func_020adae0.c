/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();
void func_020adae0(s32 arg0, s32 arg1) {
    int new_var;
    void *temp_r0;
    temp_r0 = (void *) func_020a74b4(arg0);
    *((u16 *) (((s8 *) temp_r0) + 0xEC4)) =
        (u16) ((((u32) (arg1 << 0x1F)) >> (new_var = 0x10)) | ((*((u16 *) (((s8 *) temp_r0) + 0xEC4))) & 0xffff7fff));
}
