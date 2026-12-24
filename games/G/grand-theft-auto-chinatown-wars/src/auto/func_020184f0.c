/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136ea8();
s32 func_020184f0(void *arg0, void *arg1) {
    u16 temp_r1;
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 8);
    temp_r1 = M2C_FIELD(arg0, u16 *, 0xC);
    if ((s32) (temp_r1 + temp_r2) >= (s32) M2C_FIELD(arg0, u16 *, 0xE)) {
        return 0;
    }
    func_02136ea8((s32) arg1, M2C_FIELD(arg0, s32 *, 8) + temp_r1, (s32) temp_r2);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + M2C_FIELD(arg1, u16 *, 8));
    M2C_FIELD(arg0, u16 *, 2)   = (u16) (M2C_FIELD(arg0, u16 *, 2) + 1);
    M2C_FIELD(arg0, u16 *, 0)   = (u16) (M2C_FIELD(arg0, u16 *, 0) + M2C_FIELD(arg1, u16 *, 8));
    return 1;
}
