/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov093_02224e60(...);
void func_ov093_022251c8(...);
void func_020b01b8(...);
void func_ov093_02225320(...);
void func_020a3818(...);
s32 func_ov093_02223a14(...);
void func_ov093_022253dc(...);
void func_ov093_02225408(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7dd0(...);
s32 func_020a74d8(...);
s32 func_020a74f0(...);
void func_020a72ac(...);
extern M2C_UNK data_021ebfe9;
extern s32 data_ov093_0222964c;
extern M2C_UNK data_ov093_022297cc;
extern M2C_UNK data_ov093_022298bc;

void func_ov093_02225088(s8 *arg0, s32 arg1) {
    M2C_UNK sp8;
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC;
    s8 *temp_r7;
    s32 var_r4;
    s32 *var_r5;
    M2C_UNK *var_r6;

    sp8 = (M2C_UNK) (arg0);
    spC = (s32) (arg1);
    if (arg1 != 0) {
        func_ov093_02224e60(sp18, sp8 + 0x120);
        func_ov093_022251c8(sp8 + 0x128, sp18);
        func_020b01b8(sp18);
    } else {
        func_ov093_02225320(arg0 + 0x128, 1);
    }
    var_r6  = (M2C_UNK *) (&data_ov093_022298bc);
    var_r5  = (s32 *) (&data_ov093_0222964c);
    var_r4  = (s32) (0);
    temp_r7 = (s8 *) (sp8 + 0x90);
    do {
        if (spC != 0) {
            func_020a3818(sp2C, var_r6);
            func_ov093_022253dc(func_ov093_02223a14(temp_r7, var_r4), 0xA, sp2C, *var_r5);
        } else {
            func_ov093_02225408(func_ov093_02223a14(temp_r7, var_r4), 1);
        }
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r6 + 0xC));
        var_r5 = (s32 *) ((s32 *) ((s8 *) var_r5 + 4));
    } while (var_r4 < 2);
    if (spC != 0) {
        func_020bcfa0(sp10, &data_021ebfe9, sp8 + 0x120, 0, 1, 0);
        func_020b785c(sp8 + 0x118, sp10);
        func_02016c74(sp10);
        func_020a3818(sp20, &data_ov093_022297cc);
        func_020a6d30(sp8 + 0x118, sp20, 0, 0);
        func_020b40d4(sp8 + 0x118, 0x41);
        func_020b7dd0(sp8 + 0x118, 1);
        return;
    }
    if (func_020a74d8(sp8 + 0x118) != 0) {
        if (func_020a74f0(sp8 + 0x118) != 0) {
            ((VC0 *) (((s8 *) sp8 + 0x118)))->v();
            return;
        }
        func_020a72ac(sp8 + 0x118, 0);
    }
}
}
