/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2e2c();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020a3818();
void func_020abd84();
void func_020a7564();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov097_0222f4ec;
extern M2C_UNK data_ov097_0222f504;

void func_ov097_0222d6fc(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    M2C_UNK *var_r6;
    M2C_UNK *var_r4;
    s32 var_r5;
    s32 var_r7;

    func_020a2e2c(1, 0);
    var_r6 = &data_ov097_0222f504;
    var_r4 = &data_ov097_0222f4ec;
    var_r7 = 0;
    var_r5 = arg0 + 0x44;
    do {
        func_020bceb8((s32) sp0, (s32) &data_021ebfe9, 0x13, 0);
        func_020abc28(var_r5, (s32) sp0);
        func_02016c68((s32) sp0);
        func_020a3818((s32) sp14, (s32) var_r6);
        func_020abd84(var_r5, (s32) sp14, 1);
        func_020a3818((s32) sp8, (s32) var_r4);
        func_020a7564(var_r5, (s32) sp8);
        var_r7 += 1;
        var_r5 += 8;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
    } while (var_r7 < 2);
}
