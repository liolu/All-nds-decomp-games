/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092e00();
void func_02022504();
void func_02033b94(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0 = *M2C_FIELD(arg0, s32 **, 0x64);
    if (temp_r0 != 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x1AC);
        if ((temp_r5 != 0) && (temp_r5 == func_02092e00(temp_r0))) {
            temp_r0_2                       = M2C_FIELD(arg0, void **, 0x1AC);
            M2C_FIELD(arg0, void **, 0x1AC) = NULL;
            if (temp_r0_2 != 0) {
                M2C_FIELD(temp_r0_2, u8 *, 8) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 8) - 1);
                if ((M2C_FIELD(temp_r0_2, u8 *, 8) == 0) && (temp_r0_2 != 0)) {
                    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(), 4)(temp_r0_2);
                }
            }
        }
    }
    func_02022504((s32) arg0);
}
