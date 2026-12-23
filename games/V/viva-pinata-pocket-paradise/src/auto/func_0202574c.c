/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e300();                                /* extern */
M2C_UNK func_0207e318();                  /* extern */
M2C_UNK func_02082810();                         /* extern */
M2C_UNK func_020828d8();               /* extern */
s32 func_020887c4();                        /* extern */
extern M2C_UNK data_020bc064;

void func_0202574c(void) {
    s32 sp0;
    s32 temp_r0;

    if (func_0207e300() != 0) {
        func_0207e318(&sp0, 0);
        M2C_FIELD(&data_020bc064, s32 *, 4) = (s32) ((sp0 << 5) - 0x1000);
    }
    if (M2C_FIELD(&data_020bc064, s32 *, 0) != 0) {
        temp_r0                             = func_020887c4(M2C_FIELD(&data_020bc064, s32 *, 8), 0xE66);
        M2C_FIELD(&data_020bc064, s32 *, 8) = temp_r0;
        if (temp_r0 < 0x29) {
            func_02082810((u16) M2C_FIELD(&data_020bc064, s32 *, 0));
            M2C_FIELD(&data_020bc064, s32 *, 8) = 0;
            M2C_FIELD(&data_020bc064, s32 *, 0) = 0;
            return;
        }
        func_020828d8((u16) M2C_FIELD(&data_020bc064, s32 *, 0), 0, (s16) temp_r0);
    }
}
