/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082be8();                   /* extern */
s32 func_02089eb4();                          /* extern */
extern M2C_UNK data_020cdab4;
extern M2C_UNK data_027e12fc;

void func_0207ebf8(s16 *arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                      = (M2C_UNK *) ((s8 *) &data_020cdab4 + (*arg0 * 8));
    temp_r0                      = func_02089eb4(arg1);
    M2C_FIELD(temp_r4, s16 *, 4) = (s16) (temp_r0 >> 2);
    if ((u32) (M2C_FIELD(arg1, s32 *, 0xC) - temp_r0) > 0x80U) {
        M2C_FIELD(temp_r4, s32 *, 0) =
            func_02082be8(M2C_FIELD(temp_r4, s32 *, 0), temp_r0, M2C_FIELD(&data_027e12fc, s32 *, 0x10));
    }
}
