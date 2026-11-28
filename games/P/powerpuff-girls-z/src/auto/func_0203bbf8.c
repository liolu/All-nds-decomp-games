/* compiler: 2.0/sp1p5 -O1,p -O2,p */
/* near start: 8 diffs with profile "2.0/sp1p5 -O1,p" */
#include "m2c.h"

s32 func_020204b0(s32);                             /* extern */

s32 func_0203bbf8(void *arg0) {
    s32 var_r2;
    void *temp_r1;

    if (func_020204b0(arg0 + 0x710) == 0) {
        var_r2 = 0;
        do {
            temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 0x6EC);
            var_r2 += 1;
            M2C_FIELD(temp_r1, u8 *, 3) = (u8) (M2C_FIELD(temp_r1, u8 *, 3) | 0x40);
        } while (var_r2 < 8);
        M2C_FIELD(arg0, s16 *, 0x6B4) = (s16) (M2C_FIELD(arg0, s16 *, 0x6B4) + 1);
        return 4;
    }
    return -1;
}
