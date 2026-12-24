/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                             /* extern */
s32 func_ov039_0222319c();                          /* extern */
s32 func_ov039_022236ac();                    /* extern */
M2C_UNK func_ov039_022236fc();                /* extern */

void func_ov039_0222364c(void *arg0) {
    s32 temp_r0;

    if (func_020a74d8(arg0 + 0xA4) != 0) {
        if (func_020a74f0(arg0 + 0xA4) != 0) {
            M2C_FIELD(arg0, u8 *, 0x34) = 0U;
            return;
        }
        if (func_ov039_022236ac(arg0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
                M2C_FIELD(arg0, s32 *, 0x50) = (s32) (func_ov039_0222319c() + 0x78);
                M2C_FIELD(arg0, u8 *, 0x34)  = 1U;
                return;
            }
            temp_r0                      = func_ov039_0222319c();
            M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
            if (temp_r0 > (s32) M2C_FIELD(arg0, s32 *, 0x50)) {
                func_ov039_022236fc(arg0);
                M2C_FIELD(arg0, u8 *, 0x34) = 0U;
            }
        }
    }
}
