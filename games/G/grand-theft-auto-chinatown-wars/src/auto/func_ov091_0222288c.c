/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                             /* extern */
s32 func_ov091_02222908();                    /* extern */
s32 func_ov091_02222958();                          /* extern */
M2C_UNK func_ov091_0222296c();                /* extern */

void func_ov091_0222288c(void *arg0) {
    s32 temp_r0;

    if (func_020a74d8(arg0 + 0x74) != 0) {
        if (func_020a74f0(arg0 + 0x74) != 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x25) != 0) && (M2C_FIELD(arg0, u8 *, 0x26) == 0)) {
                M2C_FIELD(arg0, u8 *, 0x26) = 1U;
            }
            M2C_FIELD(arg0, u8 *, 0x24) = 0U;
            return;
        }
        if (func_ov091_02222908(arg0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (func_ov091_02222958() + 0x78);
                M2C_FIELD(arg0, u8 *, 0x24)  = 1U;
                return;
            }
            temp_r0                      = func_ov091_02222958();
            M2C_FIELD(arg0, s32 *, 0x34) = temp_r0;
            if (temp_r0 > (s32) M2C_FIELD(arg0, s32 *, 0x30)) {
                func_ov091_0222296c(arg0);
                M2C_FIELD(arg0, u8 *, 0x24) = 0U;
            }
        }
    }
}
