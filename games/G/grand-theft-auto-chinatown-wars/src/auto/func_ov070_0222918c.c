/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_ov070_02229114();
extern M2C_UNK data_ov070_0222ebb8;

void func_ov070_0222918c(s32 arg0) {
    s32 sp0[3];
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_ov070_0222ebb8;
    var_r4 = 0;
    do {
        func_020a3818((s32) sp0, (s32) var_r5);
        func_ov070_02229114(arg0 + 0x14C, (s32) sp0);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 2);
}
