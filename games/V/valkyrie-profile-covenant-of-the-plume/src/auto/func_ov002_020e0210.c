/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 _ffix();                                /* extern */
M2C_UNK _fmul();                         /* extern */

void func_ov002_020e0210(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r3;
    void *temp_r2;

    _fmul(0x45800000);
    temp_r0 = _ffix();
    var_r3  = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x17) > 0) {
        do {
            temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x38);
            var_r3 += 1;
            M2C_FIELD(temp_r2, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r2, u8 *, 0x5F) & ~4);
            M2C_FIELD(temp_r2, s32 *, 0x48) = temp_r0;
            M2C_FIELD(temp_r2, s32 *, 0x4C) = temp_r0;
        } while (var_r3 < (s32) M2C_FIELD(arg0, u8 *, 0x17));
    }
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
}
