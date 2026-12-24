/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov088_02225828();
void func_ov088_0222809c();
extern s32 data_ov088_0222a124;
extern M2C_UNK data_ov088_0222a5c8;
void func_ov088_02228060(s32 arg0) {
    s32 sp0[3];
    s32 *new_var;
    s32 var_r6;
    M2C_UNK *var_r4;
    s32 *var_r5;
    var_r4 = &data_ov088_0222a5c8;
    var_r5 = &data_ov088_0222a124;
    var_r6 = 0;
    do {
        func_020a3818((s32) sp0, (s32) var_r4);
        func_ov088_0222809c(func_ov088_02225828(arg0 + 0x1c, var_r6), (s32) sp0, *(new_var = var_r5));
        var_r4 = (M2C_UNK *) (0xC + ((s8 *) var_r4));
        var_r5 = (s32 *) (((s8 *) var_r5) + 4);
        var_r6 += 1;
    } while (var_r6 < 0xb);
}
