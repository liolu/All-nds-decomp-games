/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov093_02223a1c();
void func_ov093_022253dc();
void func_ov093_02225408();
extern s32 data_ov093_0222988c;
extern M2C_UNK data_ov093_02229a60;

void func_ov093_02225448(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s32 sp0;
    M2C_UNK *var_r6;
    s32 var_r4;
    s32 *var_r5;

    var_r6 = &data_ov093_02229a60;
    var_r5 = &data_ov093_0222988c;
    sp0    = arg1;
    var_r4 = 0;
    do {
        if (sp0 != 0) {
            func_020a3818((s32) sp4, (s32) var_r6);
            func_ov093_022253dc(func_ov093_02223a1c(arg0 + 0x170, var_r4), 1, (s32) sp4, *var_r5);
        } else {
            func_ov093_02225408(func_ov093_02223a1c(arg0 + 0x170, var_r4), 1);
        }
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 6);
}
