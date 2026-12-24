/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02063d34();
void func_02065040();
void func_02026bec(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r0 == 0) {
        return;
    }
    func_02065040(arg1, func_02063d34(temp_r0, (s32) (u16) arg2), M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg1, s32 *, 0x58) = arg1;
}
