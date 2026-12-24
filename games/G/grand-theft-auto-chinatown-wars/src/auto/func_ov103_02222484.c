/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcdb4();
s32 func_ov103_0222257c();
void func_020abc28();
void func_02016c68();
void func_020bceb8();
void func_020a3818();
void func_020abd84();
void func_020a7564();
void func_020a719c();
void func_020a7004();
void func_020acb28();
void func_020ac720();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222dcf4;
extern M2C_UNK data_ov103_0222dd0c;

void func_ov103_02222484(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    M2C_UNK *var_r6;
    M2C_UNK *var_r7;
    s32 var_r4;
    s32 temp_r5;

    var_r7  = &data_ov103_0222dd0c;
    var_r6  = &data_ov103_0222dcf4;
    var_r4  = 0;
    temp_r5 = arg0 + 0x48;
    do {
        if (var_r4 == 1) {
            func_020bcdb4((s32) sp20, (s32) &data_021ebfe9, 6, 2, /* extra? */ 0);
            func_020abc28(func_ov103_0222257c(temp_r5, var_r4), (s32) sp20);
            func_02016c68((s32) sp20);
        } else {
            func_020bceb8((s32) sp18, (s32) &data_021ebfe9, 0x13, 0);
            func_020abc28(func_ov103_0222257c(temp_r5, var_r4), (s32) sp18);
            func_02016c68((s32) sp18);
        }
        func_020a3818((s32) sp40, (s32) var_r7);
        func_020abd84(func_ov103_0222257c(temp_r5, var_r4), (s32) sp40, 1);
        func_020a3818((s32) sp34, (s32) var_r6);
        func_020a7564(func_ov103_0222257c(temp_r5, var_r4), (s32) sp34);
        func_020a719c(func_ov103_0222257c(temp_r5, var_r4), 1);
        func_020a7004(func_ov103_0222257c(temp_r5, var_r4), 1, 1, 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        func_020acb28(func_ov103_0222257c(temp_r5, var_r4), 1);
        func_020a3818((s32) sp28, (s32) var_r6);
        func_020ac720(func_ov103_0222257c(temp_r5, var_r4), (s32) sp28, 0x100000);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
    } while (var_r4 < 2);
}
