/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_ov009_02222b28();
void func_ov009_02222b80();
extern s32 data_ov009_02223394;
extern M2C_UNK data_ov009_02223514;

void func_ov009_02222ad4(s32 arg0, s32 arg1) {
    s32 sp0[3];
    s32 var_r4_2;
    s32 var_r5_2;
    s32 var_r7;

    if (arg1 != 0) {
        var_r7 = 0;
        do {
            func_020a3818((s32) sp0, (s32) ((M2C_UNK *) ((s8 *) &data_ov009_02223514 + var_r7 * 0xC)));
            func_ov009_02222b28((arg0 + 0x1C + var_r7 * 8), (s32) sp0, *((s32 *) ((s8 *) &data_ov009_02223394 + var_r7 * 4)));
            var_r7 += 1;
        } while (var_r7 < 4);
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x1C;
    do {
        func_ov009_02222b80(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 8;
    } while (var_r4_2 < 4);
}
