/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200d0b8();
void func_020492b4(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x1AE) != 0) {
        temp_r0 = (void *) func_0200d0b8((s32) (arg0 + 0x19C));
        M2C_FIELD(temp_r0, s32 *, 4) =
            (s32) ((M2C_FIELD(temp_r0, s32 *, 4) & 0xC0FFFFFF) | (((0x1F & M2C_FIELD(arg0, u8 *, 0x43)) + 2) << 0x18));
    }
}
