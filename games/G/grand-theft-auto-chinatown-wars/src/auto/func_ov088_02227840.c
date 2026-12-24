/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov088_02226810();
void func_ov088_02225ed4();
extern s32 data_ov088_02229d98;
extern M2C_UNK data_ov088_02229f38;

void func_ov088_02227840(s32 arg0) {
    s32 sp8[3];
    s32 var_r6;

    var_r6 = 0;
    do {
        func_020a3818((s32) sp8, (s32) ((M2C_UNK *) ((s8 *) &data_ov088_02229f38 + var_r6 * 0xC)));
        func_ov088_02225ed4(func_ov088_02226810(arg0 + 0x1FD8, var_r6), (s32) sp8,
                            *((s32 *) ((s8 *) &data_ov088_02229d98 + var_r6 * 4)), 4, /* extra? */ 0, /* extra? */ 0);
        var_r6 += 1;
    } while (var_r6 < 2);
}
