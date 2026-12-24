/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bd22c();
s32 func_ov093_0222278c();
void func_020a68dc();
void func_02016cf4();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a719c();
void func_020a7004();
void func_020a71f4();
s32 func_ov093_02222554();
void func_ov093_02224dd4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov093_02229850;
extern M2C_UNK data_ov093_0222991c;
extern M2C_UNK data_ov093_02229940;
extern M2C_UNK data_ov093_02229964;
extern M2C_UNK data_ov093_022299b8;
extern M2C_UNK data_ov093_0222a640;
void func_ov093_02224ca0(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 *new_var;
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 var_r4;
    M2C_UNK *var_r6_2;
    M2C_UNK *var_r5_2;
    s32 var_r5;
    s32 *var_r6;
    M2C_UNK *var_r7;
    var_r7                            = &data_ov093_022299b8;
    var_r6                            = &data_ov093_02229850;
    sp18                              = arg0;
    *((s32 *) (((s8 *) arg0) + 0x6C)) = 1;
    var_r5                            = 0;
    sp1C                              = arg0 + 0x1C;
    do {
        func_020bd22c((s32) (new_var = sp24), (s32) (&data_021ebfe9), 0x8B, 0);
        func_020a68dc(func_ov093_0222278c(sp1C, var_r5), (s32) sp24);
        func_02016cf4((s32) sp24);
        func_020a3818((s32) sp5C, (s32) var_r7);
        func_020a6d30(func_ov093_0222278c(sp1C, var_r5), (s32) sp5C, 0, 0);
        func_020b40d4(func_ov093_0222278c(sp1C, var_r5), *var_r6);
        func_020a719c(func_ov093_0222278c(sp1C, var_r5), 0);
        func_020a7004(func_ov093_0222278c(sp1C, var_r5), 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a71f4(func_ov093_0222278c(sp1C, var_r5), 0);
        var_r5 += 1;
        var_r7 = (M2C_UNK *) (((s8 *) var_r7) + 0xC);
        var_r6 = (s32 *) (((s8 *) var_r6) + 4);
    } while (var_r5 < 4);
    new_var  = &data_ov093_02229964;
    sp20     = (sp1C = sp18);
    sp1C     = sp18 + 0x54;
    var_r5_2 = &data_ov093_02229940;
    var_r6_2 = &data_ov093_0222991c;
    var_r4   = 0;
    sp20     = sp18 + 0x3C;
    do {
        func_020a3818((s32) sp44, (s32) new_var);
        func_020a3818((s32) sp50, (s32) var_r5_2);
        func_ov093_02224dd4(func_ov093_02222554(sp1C, var_r4), (s32) sp50, (s32) sp44);
        func_020a3818((s32) sp2C, (s32) var_r5_2);
        func_020a3818((s32) sp38, (s32) var_r6_2);
        func_ov093_02224dd4(func_ov093_02222554(sp20, var_r4), (s32) sp38, (s32) sp2C);
        var_r4 += 1;
        new_var  = (M2C_UNK *) (((s8 *) new_var) + 0xC);
        var_r5_2 = (M2C_UNK *) (((s8 *) var_r5_2) + 0xC);
        var_r6_2 = (M2C_UNK *) (((s8 *) var_r6_2) + 0xC);
    } while (var_r4 < 3);
    func_020af480(sp18, *((PAIR8 *) (&data_ov093_0222a640)));
}
