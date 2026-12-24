/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203570c();              /* extern */
M2C_UNK func_02044b54();    /* extern */
M2C_UNK func_02044bd4();                   /* extern */
extern M2C_UNK data_027e06f8;

void func_020a1eb8(s32 *arg0, s32 arg1) {
    s32 sp0[48];
    s32 temp_r6;
    s32 var_r4;

    temp_r6 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    func_02044b54(sp0, 0, 0, 2);
    var_r4 = 0;
    if (arg1 > 0) {
        do {
            func_0203570c(temp_r6, sp0);
            var_r4 += 1;
        } while (var_r4 < arg1);
    }
    func_02044bd4(sp0);
}
