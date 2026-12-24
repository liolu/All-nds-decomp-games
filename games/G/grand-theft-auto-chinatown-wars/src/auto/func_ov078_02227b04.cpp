/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov078_02227c94(...);
s32 func_ov078_02227a0c(...);
s32 func_ov078_0222795c(...);
s32 func_ov078_02227d28(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a74d8(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a6f74(...);
void func_020b7cc0(...);
void func_020b8bfc(...);
void func_020b8b38(...);
void func_020a71f4(...);
void func_020b8cc4(...);
void func_020b8824(...);
extern M2C_UNK data_021ebfe9;

void func_ov078_02227b04(s32 arg0) {
    s32 sp8[2];
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r6;

    func_ov078_02227c94(arg0);
    var_r6 = (s32) (0);
    if (func_ov078_02227a0c(arg0 + 0x4C) <= 0) {
        return;
    }
    temp_r7 = (s32) (arg0 + 0x4C);
    temp_r4 = (s32) (arg0 + 0x1C);
loop_3:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x234) >= 6) {
        return;
    }
    if (M2C_FIELD((s8 *) func_ov078_0222795c(temp_r7, var_r6), s32 *, 0x24) != -1) {

    } else {
        M2C_FIELD(arg0, s32 *, 0x230) = (s32) (func_ov078_02227d28(arg0));
        func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, func_ov078_0222795c(temp_r7, var_r6), 0, 1, 0);
        func_020b785c(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), (s32) sp8);
        func_02016c74((s32) sp8);
        if (func_020a74d8(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8)) != 0) {
            func_020a6d30(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), func_ov078_0222795c(temp_r7, var_r6) + 0xC, 0, 0);
            func_020b40d4(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8),
                          M2C_FIELD((s8 *) func_ov078_0222795c(temp_r7, var_r6), s32 *, 0x18));
            func_020a6f74(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), 1);
            func_020b7cc0(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8),
                          M2C_FIELD((s8 *) func_ov078_0222795c(temp_r7, var_r6), s32 *, 0x20));
            func_020b8bfc(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), 0xC8);
            func_020b8b38(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), 1);
            func_020a71f4(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), 0);
            func_020b8cc4(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8), 1);
            if (M2C_FIELD((s8 *) func_ov078_0222795c(temp_r7, var_r6), s32 *, 8) != 0x19) {
                func_020b8824(temp_r4 + (M2C_FIELD(arg0, s32 *, 0x230) * 8),
                              M2C_FIELD((s8 *) func_ov078_0222795c(temp_r7, var_r6), s32 *, 8));
            }
            M2C_FIELD((s8 *) func_ov078_0222795c(temp_r7, var_r6), s32 *, 0x24) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x230));
            M2C_FIELD(arg0, s32 *, 0x234) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x234) + 1));
        }
    }
    var_r6 += 1;
    if (var_r6 < func_ov078_02227a0c(temp_r7)) {
        goto loop_3;
    }
}
}
