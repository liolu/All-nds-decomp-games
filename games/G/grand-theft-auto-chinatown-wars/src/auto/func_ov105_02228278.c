/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bd22c();
s32 func_ov105_02228010();
void func_020a68dc();
void func_02016cf4();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a719c();
void func_020a7004();
void func_020a6f74();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov105_0222bef4;
extern M2C_UNK data_ov105_0222c49c;

void func_ov105_02228278(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    M2C_UNK *sp18;
    s32 *var_r7;
    s32 var_r4;

    var_r7 = &data_ov105_0222bef4;
    var_r4 = 0;
    sp18   = &data_ov105_0222c49c;
    do {
        func_020bd22c((s32) sp1C, (s32) &data_021ebfe9, 0x2E, 0);
        func_020a68dc(func_ov105_02228010(arg0 + 0x1408, var_r4), (s32) sp1C);
        func_02016cf4((s32) sp1C);
        func_020a3818((s32) sp24, (s32) sp18);
        func_020a6d30(func_ov105_02228010(arg0 + 0x1408, var_r4), (s32) sp24, 0, 0);
        func_020b40d4(func_ov105_02228010(arg0 + 0x1408, var_r4), *var_r7);
        func_020a719c(func_ov105_02228010(arg0 + 0x1408, var_r4), 0);
        func_020a7004(func_ov105_02228010(arg0 + 0x1408, var_r4), 1, 1, 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1,
                      /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
        func_020a6f74(func_ov105_02228010(arg0 + 0x1408, var_r4), 1);
        var_r4 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp18   = (M2C_UNK *) ((s8 *) sp18 + 0xC);
    } while (var_r4 < 5);
}
