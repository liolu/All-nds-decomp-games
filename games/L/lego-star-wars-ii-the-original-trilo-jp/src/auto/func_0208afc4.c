/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02052ccc();                          /* extern */

void func_0208afc4(void *arg0) {
    s32 temp_r0;
    u32 var_r3;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2                        = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(temp_r2, s32 *, 8)   = (s32) (M2C_FIELD(temp_r2, s32 *, 8) & ~1);
    temp_r2_2                      = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(temp_r2_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r2_2, s32 *, 8) & ~1);
    temp_r0                        = func_02052ccc(arg0 + 8);
    var_r3                         = 0;
    do {
        temp_r1                          = temp_r0 + (var_r3 * 2);
        M2C_FIELD(temp_r1, s16 *, 0x40A) = 0x40;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s16 *, 0x44A) = 0x40;
    } while (var_r3 < 6U);
}
