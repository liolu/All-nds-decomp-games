/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015de4();                      /* extern */

void func_02015fb4(void *arg0) {
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
        if (temp_r0 != 0) {
            temp_r2 = M2C_FIELD(arg0, u32 *, 0x3C);
            if (temp_r2 != 0) {
                M2C_FIELD(arg0, s32 *, 0x20) = M2C_FIELD(arg0, s32(**)(u32, s32, u32, s32), 0x40)(
                    temp_r0, M2C_FIELD(arg0, s32 *, 0x2C), temp_r2, M2C_FIELD(arg0, s32 *, 0x24));
            }
            temp_r1 = M2C_FIELD(arg0, u32 *, 0x38);
            if (temp_r1 >= (u32) M2C_FIELD(arg0, u32 *, 0x3C)) {
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
                if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
                    M2C_FIELD(arg0, u32 *, 0x38) = 1U;
                } else {
                    M2C_FIELD(arg0, u32 *, 0x38) = 0U;
                    M2C_FIELD(arg0, u32 *, 0x3C) = 0U;
                }
            } else {
                M2C_FIELD(arg0, u32 *, 0x38) = (u32) (temp_r1 + 1);
            }
        }
        func_02015de4(arg0);
    }
}
