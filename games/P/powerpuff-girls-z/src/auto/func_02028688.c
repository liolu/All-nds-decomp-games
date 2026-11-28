/* compiler: 2.0/sp1p5 -pid */
/* near start: 21 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

M2C_UNK func_0200130c(M2C_UNK);                     /* extern */
M2C_UNK func_02028ae8(void *);                      /* extern */
M2C_UNK func_02028cd0(void *);                      /* extern */

s32 func_02028688(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s8 temp_r1_2;
    s8 var_r0_2;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *var_r2;
    void *var_r2_2;

    temp_r1                           = M2C_FIELD(arg0, void **, 0x48);
    var_r0                            = 0;
    M2C_FIELD(temp_r1, s8 *, 0x55C)   = 0;
    M2C_FIELD(temp_r1, s32 *, 0x558)  = 0;
    temp_r2                           = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r2, u8 *, 0x3C7)   = (u8) (M2C_FIELD(temp_r2, u8 *, 0x3C7) | 0x40);
    temp_r2_2                         = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r2_2, u8 *, 0x3DB) = (u8) (M2C_FIELD(temp_r2_2, u8 *, 0x3DB) & ~0x40);
    var_r2                            = M2C_FIELD(arg0, void **, 0x48) + 0x1E4;
    do {
        temp_r1_2 = var_r0 + 0xC;
        var_r0 += 1;
        M2C_FIELD(var_r2, s16 *, 6) = (s16) temp_r1_2;
        var_r2 += 0x14;
    } while (var_r0 < 0xC);
    temp_r2_3                        = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(temp_r2_3, u8 *, 0xCF) = (u8) (M2C_FIELD(temp_r2_3, u8 *, 0xCF) | 0x40);
    func_02028ae8(arg0);
    func_02028cd0(arg0);
    var_r1   = 0;
    var_r2_2 = M2C_FIELD(arg0, void **, 0x48) + 0x450;
    do {
        if (var_r1 == M2C_FIELD(arg0, s32 *, 0xCA8)) {
            var_r0_2 = var_r1 + 0x31;
        } else {
            var_r0_2 = var_r1 + 0x36;
        }
        M2C_FIELD(var_r2_2, s16 *, 6) = (s16) var_r0_2;
        var_r1 += 1;
        M2C_FIELD(var_r2_2, u8 *, 3) = (u8) (M2C_FIELD(var_r2_2, u8 *, 3) & ~0x40);
        var_r2_2 += 0x14;
    } while (var_r1 < 5);
    M2C_FIELD(arg0, s16 *, 0x52)  = 0;
    M2C_FIELD(arg0, s32 *, 0x68)  = 0;
    M2C_FIELD(arg0, s32 *, 0xCC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xCC4)  = 0;
    func_0200130c(0x2B);
    return 1;
}
