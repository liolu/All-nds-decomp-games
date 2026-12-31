#include "m2c.h"

s32 func_0202abf8();
s64 func_02040d20();
s32 func_020597c4();
void func_02066190();
void func_020665f8();
void func_020665e8();
void func_02066620();
void func_020667f4();
void func_0206666c();
void func_0205f64c();
void func_0205d074();
void func_0202ae80();
extern M2C_UNK data_021c0570;

s32 func_02048f7c(s32 arg0) {
    s64 temp_ret;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r7 = func_0202abf8(arg0, 1);
    temp_r8 = func_0202abf8(arg0, 2);
    temp_r4 = func_0202abf8(arg0, 3);
    temp_ret = func_02040d20(&data_021c0570, temp_r5);
    temp_r0 = temp_ret;
    temp_r0_2 = func_020597c4(temp_r0, (s32) (temp_ret >> 32));
    if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
        return 1;
    }
    switch (temp_r7) {
    default:
        break;
    case 1:
        func_02066190(temp_r0);
        break;
    case 2:
        func_020665f8(temp_r0);
        break;
    case 3:
        func_020665e8(temp_r0);
        break;
    case 4:
        func_02066620(temp_r0, temp_r8, temp_r4);
        break;
    case 5:
        func_020667f4(temp_r0, (s32) (s16) temp_r8);
        break;
    case 9:
        func_0206666c(temp_r0, (s32) (s16) temp_r8);
        break;
    case 6:
        func_0205f64c(temp_r0, (s32) (s16) temp_r8, (s32) (s16) temp_r4);
        break;
    case 7:
        if (temp_r8 != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x968) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x968) & ~8) | ((u32) (var_r0 << 0x1F) >> 0x1C));
        break;
    case 8:
        func_0205d074(temp_r0, temp_r8, temp_r4);
        break;
    case 10:
        if (temp_r8 != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x968) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x968) & ~2) | ((u32) (var_r0_2 << 0x1F) >> 0x1E));
        break;
    case 11:
        if (temp_r8 != 0) {
            var_r0_3 = 1;
        } else {
            var_r0_3 = 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x968) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x968) & ~2) | ((u32) (var_r0_3 << 0x1F) >> 0x1E));
        break;
    case 12:
        if (temp_r8 != 0) {
            var_r0_4 = 1;
        } else {
            var_r0_4 = 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x968) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x968) & ~4) | ((u32) (var_r0_4 << 0x1F) >> 0x1D));
        break;
    }
    func_0202ae80(arg0, 0);
    return 1;
}
