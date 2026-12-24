/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
void func_020a3818();
void func_ov009_02222948();
void func_ov009_022229d8();
extern s32 data_ov009_02223424;
extern M2C_UNK data_ov009_02223604;

void func_ov009_022228e8(s32 arg0, s32 arg1) {
    s32 sp0[3];
    s32 var_r4_2;
    s32 var_r5_2;
    s32 var_r7;

    if (arg1 != 0) {
        var_r7 = 0;
        do {
            if (func_020b7774(0, 2) == 0) {
                func_020a3818(sp0, ((M2C_UNK *) ((s8 *) &data_ov009_02223604 + var_r7 * 0xC)));
                func_ov009_02222948((arg0 + 0x1C + var_r7 * 0x24), sp0, *((s32 *) ((s8 *) &data_ov009_02223424 + var_r7 * 4)));
            }
            var_r7 += 1;
        } while (var_r7 < 9);
        return;
    }
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x1C;
    do {
        func_ov009_022229d8(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x24;
    } while (var_r4_2 < 9);
}
