/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74bc();                              /* extern */

void func_020b8c90(void) {
    void *temp_r0;

    temp_r0                          = func_020a74bc();
    M2C_FIELD(temp_r0, s32 *, 0x3D0) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x3D0) & ~4);
}
