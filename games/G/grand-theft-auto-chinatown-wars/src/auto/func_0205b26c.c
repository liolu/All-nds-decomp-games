/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205b2f4();
void func_020688fc();
s32 func_0205b170();
void func_0205b26c(void *arg0) {
    s32 temp_r0;

    if (((u32) M2C_FIELD(arg0, u8 *, 0x8F) > (u32) M2C_FIELD(arg0, u32 *, 0xA8)) && (M2C_FIELD(arg0, u8 *, 0x6D) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
            func_020688fc(M2C_FIELD(arg0, s32 *, 0xDC), M2C_FIELD(arg0, s32 *, 0xA4), func_0205b2f4((s32) arg0));
        }
        func_0205b170((s32) arg0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(s32, s32), 0x20)(temp_r0, 0);
    }
}
