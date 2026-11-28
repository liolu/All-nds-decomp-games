/* compiler: 2.0/sp1p5 -O1,p -O2,p */
/* near start: 3 diffs with profile "2.0/sp1p5 -O1,p" */
#include "m2c.h"

M2C_UNK func_02001260(M2C_UNK);                     /* extern */
s32 func_020204b0(s32);                             /* extern */

s32 func_0203a980(s32 arg0) {
    s32 var_r2;
    void *temp_r1;

    if (func_020204b0(arg0 + 0x714) == 0) {
        func_02001260(0x1E);
        var_r2 = 0;
        do {
            temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 0x6F8);
            var_r2 += 1;
            M2C_FIELD(temp_r1, u8 *, 3) = (u8) (M2C_FIELD(temp_r1, u8 *, 3) | 0x40);
        } while (var_r2 < 6);
        return 4;
    }
    return -1;
}
