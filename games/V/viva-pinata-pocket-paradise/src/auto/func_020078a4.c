/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02008a2c();                           /* extern */
M2C_UNK func_020224e0();                 /* extern */
M2C_UNK func_02075f4c();          /* extern */

void func_020078a4(void *arg0) {
    s16 temp_r0;

    M2C_FIELD(arg0, void **, 0x1AC) = func_02008a2c(M2C_FIELD(arg0, s32 *, 0x130));
    func_020224e0(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x14));
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 4);
    if (temp_r0 != 0) {
        func_02075f4c(temp_r0, 0, 0, 0);
    }
    if (!(0x20 & M2C_FIELD(arg0, u8 *, 0x50))) {
        M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
        M2C_FIELD(arg0, s8 *, 0x2BF)  = 0;
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
        M2C_FIELD(arg0, s32 *, 0x2B0) = 5;
        M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    }
}
