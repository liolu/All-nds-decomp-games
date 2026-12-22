#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020984a8();                      /* extern */
M2C_UNK func_020984f8();                         /* extern */
M2C_UNK func_02098594();                      /* extern */
M2C_UNK func_02098610();                      /* extern */
M2C_UNK func_020986f0();                      /* extern */
s32 func_020988dc(); /* extern */
s32 func_0209a0dc();          /* extern */
s32 func_0209c578(); /* extern */
s32 func_0209d154();          /* extern */
s32 func_0209dcc4(); /* extern */
s32 func_0209e4e8(); /* extern */
s32 func_0209e77c();          /* extern */
s32 func_0209eacc();          /* extern */
s32 func_0209ef30();          /* extern */
extern s32 data_020ec334;
extern M2C_UNK func_02098070;
extern M2C_UNK func_020980c0;
extern M2C_UNK func_02098140;
extern M2C_UNK func_02098168;
extern M2C_UNK func_0209819c;
extern M2C_UNK func_02098268;
extern M2C_UNK func_02098320;
extern M2C_UNK func_0209835c;
extern M2C_UNK func_020983c4;
extern M2C_UNK func_02098414;
extern M2C_UNK func_02098454;
extern M2C_UNK func_0209a80c;

void *func_02097db8(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;

    M2C_FIELD(arg0, s16 *, 0) = 0;
    func_020984f8(arg0 + 4);
    func_02098594(arg0 + 0x4C);
    func_02098610(arg0 + 0x5C);
    func_020984a8(arg0 + 0x68);
    func_020984a8(arg0 + 0x70);
    func_020986f0(arg0 + 0x78);
    func_020984a8(arg0 + 0x94);
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0, s16 *, 0xC4) = 0xA;
    M2C_FIELD(arg0, s8 *, 0xC6)  = 1;
    M2C_FIELD(arg0, s8 *, 0xC7)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC8)  = 1;
    M2C_FIELD(arg0, s16 *, 0xCA) = 0;
    var_r0                       = func_020035cc(data_020ec334, 0x30);
    if (var_r0 != 0) {
        var_r0 = func_0209c578(var_r0, &func_02098070, &func_020980c0, &func_02098140);
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
    var_r0_2                     = func_020035cc(data_020ec334, 0x118);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020988dc(var_r0_2, M2C_FIELD(arg0, s32 *, 0xA0), &func_020983c4, &func_02098414, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = var_r0_2;
    var_r0_3                     = func_020035cc(data_020ec334, 0x118);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0209a0dc(var_r0_3, M2C_FIELD(arg0, s32 *, 0xA0), 0, M2C_FIELD(arg0, s32 *, 0x9C));
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r0_3;
    var_r0_4                     = func_020035cc(data_020ec334, 0x14);
    if (var_r0_4 != 0) {
        var_r0_4 = func_0209d154(var_r0_4, arg0 + 4, &func_02098168);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = var_r0_4;
    var_r0_5                     = func_020035cc(data_020ec334, 0xCC);
    if (var_r0_5 != 0) {
        var_r0_5 = func_0209dcc4(var_r0_5, arg0 + 0x4C, arg0 + 0x78, &func_0209819c, &func_0209a80c);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = var_r0_5;
    var_r0_6                     = func_020035cc(data_020ec334, 0x28);
    if (var_r0_6 != 0) {
        var_r0_6 = func_0209e4e8(var_r0_6, arg0 + 0x5C, arg0 + 0x78, &func_02098268, &func_0209a80c);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = var_r0_6;
    var_r0_7                     = func_020035cc(data_020ec334, 0x14);
    if (var_r0_7 != 0) {
        var_r0_7 = func_0209e77c(var_r0_7, arg0 + 0x68, &func_02098320);
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_7;
    var_r0_8                     = func_020035cc(data_020ec334, 0x10);
    if (var_r0_8 != 0) {
        var_r0_8 = func_0209eacc(var_r0_8, arg0 + 0x70, &func_0209835c);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_8;
    var_r0_9                     = func_020035cc(data_020ec334, 0x48);
    if (var_r0_9 != 0) {
        var_r0_9 = func_0209ef30(var_r0_9, arg0 + 0x94, &func_02098454);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = var_r0_9;
    return arg0;
}
