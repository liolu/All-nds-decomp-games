/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov093_02224200();
s32 func_020a74d8();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a719c();
void func_020a7004();
void func_020a69a8();
void func_020a72ac();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov093_02229860;
extern M2C_UNK data_ov093_02229a24;

void func_ov093_02224118(s32 arg0, s32 arg1) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 temp_r5;

    var_r7  = &data_ov093_02229a24;
    var_r6  = &data_ov093_02229860;
    sp18    = arg1;
    var_r4  = 0;
    temp_r5 = arg0 + 0x9C;
    do {
        if (sp18 != 0) {
            if (func_020a74d8(func_ov093_02224200(temp_r5, var_r4)) == 0) {
                func_020bd22c((s32) sp1C, (s32) &data_021ebfe9, 0x15, 0);
                func_020a68dc(func_ov093_02224200(temp_r5, var_r4), (s32) sp1C);
                func_02016cf4((s32) sp1C);
                func_020a3818((s32) sp24, (s32) var_r7);
                func_020a6d30(func_ov093_02224200(temp_r5, var_r4), (s32) sp24, 0, 0);
                func_020b40d4(func_ov093_02224200(temp_r5, var_r4), *var_r6);
                func_020a719c(func_ov093_02224200(temp_r5, var_r4), 0);
                func_020a7004(func_ov093_02224200(temp_r5, var_r4), 1, 1, 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                              /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
                func_020a69a8(func_ov093_02224200(temp_r5, var_r4), 0xD);
            }
        } else if (func_020a74d8(func_ov093_02224200(temp_r5, var_r4)) != 0) {
            func_020a72ac(func_ov093_02224200(temp_r5, var_r4), 0);
        }
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 5);
}
