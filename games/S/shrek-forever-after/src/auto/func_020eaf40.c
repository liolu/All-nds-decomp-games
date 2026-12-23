/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ecfa8();                            /* extern */
extern M2C_UNK data_0214d558;

void func_020eaf40(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = (u32) ((0x7F00 & arg1) << 8) >> 0x10;
    if (temp_r0 == 0x10) {
        M2C_FIELD(&data_0214d558, s16 *, 0) = 1;
        return;
    }
    if (temp_r0 == 0x20) {
        M2C_FIELD(&data_0214d558, s16 *, 2) = 1;
        func_020ecfa8();
        return;
    }
    func_020ecfa8();
}
