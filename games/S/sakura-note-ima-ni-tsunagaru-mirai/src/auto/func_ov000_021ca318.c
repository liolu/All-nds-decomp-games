#include "m2c.h"

s32 func_0202ec9c();
void func_ov000_021c322c();
s32 func_0205c7b4();
s32 func_02057e2c();                             /* extern */
extern M2C_UNK data_020b0580;

s32 func_ov000_021ca318(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x67C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x714) = 4;
        M2C_FIELD(arg0, s32 *, 0x998) = func_0202ec9c(&data_020b0580, 0x12, 2, 0x7F, 0);
    }
    func_ov000_021c322c(arg0);
    temp_r0_2 = func_02057e2c(arg0) >> 0xC;
    if (temp_r0_2 <= 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x67C);
    if (temp_r0 != 5) {
        return temp_r0;
    }
    return func_0205c7b4(arg0, 0xA);
}
