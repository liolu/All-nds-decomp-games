/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74bc();
void func_020ed6fc();
void func_020b8b38(s32 arg0, unsigned char arg1) {
    unsigned int new_var;
    void *temp_r0;
    new_var = 0x11;
    if (arg1 != 0) {
        func_020ed6fc(func_020a74bc(arg0));
    }
    temp_r0 = (void *) func_020a74bc(arg0);
    *((s32 *) (((s8 *) temp_r0) + 0x3D0)) =
        (s32) ((((u32) (arg1 << 0x1E)) >> new_var) | ((*((s32 *) (((s8 *) temp_r0) + 0x3D0))) & 0xFFFF9FFF));
}
