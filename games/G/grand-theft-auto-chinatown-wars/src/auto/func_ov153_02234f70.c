/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();                        /* extern */
M2C_UNK func_ov153_02234da0();                /* extern */
M2C_UNK func_ov153_02235784();                /* extern */
extern s32 data_027e02cc;

void func_ov153_02234f70(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_01ff897c((data_027e02cc - M2C_FIELD(arg0, s32 *, 0x34)) << 0xC, 0xA);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    if (temp_r0 >= 0x1000) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1000;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    func_ov153_02234da0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        func_ov153_02235784(arg0);
    }
}
