/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d00();         /* extern */
M2C_UNK func_02136d1c();         /* extern */
M2C_UNK func_02136d30();         /* extern */
extern M2C_UNK data_ov001_0221d954;

void func_ov001_02214bac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u16 temp_r7;

    var_r6  = arg2;
    temp_r1 = arg1 * 8;
    temp_r2 = *((M2C_UNK *) ((s8 *) &data_ov001_0221d954 + (arg0 * 4)));
    temp_r7 = *(u16 *) ((s8 *) temp_r2 + temp_r1);
    var_r4  = temp_r2 + M2C_FIELD((temp_r2 + temp_r1), s32 *, 4);
    func_02136d1c(0, sp0, 8, arg3);
    var_r5 = 0;
    if ((s32) temp_r7 > 0) {
        do {
            func_02136d00(var_r4, sp0, 6);
            func_02136d30(sp0, var_r6, 8);
            var_r5 += 1;
            var_r4 += 6;
            var_r6 += 8;
        } while (var_r5 < (s32) temp_r7);
    }
}
