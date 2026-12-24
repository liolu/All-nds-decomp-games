/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db1f8();       /* extern */
s32 func_020db394();                             /* extern */
M2C_UNK func_020db6d4();                      /* extern */
extern M2C_UNK data_027e06f8;

void func_02050644(s32 arg0, s32 arg1) {
    s32 var_r4;
    void *temp_r5;

    temp_r5 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg0 * 4)));
    var_r4  = func_020db394(temp_r5 + 0x298);
    if (arg1 != 0) {
        if ((var_r4 < 6) && (var_r4 < (s32) M2C_FIELD(temp_r5, s32 *, 0x2A4))) {
            var_r4 += 1;
        }
    } else if (var_r4 > 0) {
        var_r4 -= 1;
    }
    func_020db6d4(temp_r5 + 0x298);
    func_020db1f8(temp_r5 + 0x298, var_r4, 0, 0);
}
