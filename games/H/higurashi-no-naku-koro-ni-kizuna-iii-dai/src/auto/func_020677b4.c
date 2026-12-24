#include "m2c.h"

s32 func_020096d4();
s32 func_02006024();
s32 func_0200968c();
s32 func_02009838();
void func_02081c2c();
extern M2C_UNK data_020edf0c;
extern M2C_UNK data_020edf28;
extern M2C_UNK data_020edf44;
extern M2C_UNK data_020edf60;
extern M2C_UNK data_020edf7c;
extern M2C_UNK data_020edf98;
extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105ba4;
extern M2C_UNK data_02105bd0;
extern M2C_UNK data_02105bec;

s32 func_020677b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s32 arg5) {
    s32 var_lr;
    s32 var_r0;
    u16 var_r3;

    var_lr                                 = 0;
    M2C_FIELD(&data_02105bd0, s16 *, 0x64) = 0;
    if (M2C_FIELD(&data_021053d0, s32 *, 0x7E0) & 0x10) {
        var_lr = 1;
    }
    if ((var_lr == 1) && (func_020096d4(&data_02105ba4) == 0)) {
        func_02006024();
        return 0;
    }
    if (M2C_FIELD(&data_021053d0, s32 *, 0x828) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 1) && (func_020096d4(&data_02105ba4) == 0)) {
        func_02006024();
        return 0;
    }
    if ((arg0 == 0) && (arg1 == 0)) {
        goto block_19;
    }
    if (func_0200968c(&data_02105ba4, arg0) == 0) {
        func_02006024();
        return 0;
    }
    if (func_0200968c(&data_02105bec, arg1) == 0) {
        func_02006024();
        return 0;
    }
    func_02009838(&data_02105ba4, 0, 0);
    func_02009838(&data_02105bec, 0, 0);
    M2C_FIELD(&data_02105bd0, s16 *, 0x64) =
        (s16) ((u32) (M2C_FIELD(&data_021053d0, s32 *, 0x844) - M2C_FIELD(&data_021053d0, s32 *, 0x840)) >> 2);
    M2C_FIELD(&data_02105bd0, s16 *, 0x66)  = 0;
    M2C_FIELD(&data_021053d0, s32 *, 0x868) = 0;
block_19:
    if (arg2 == 1) {
        var_r3 = *(u16 *) 0x0400000A;
    } else {
        var_r3 = *(u16 *) 0x0400100A | 0x80000000;
    }
    if (arg5 == 0) {
        func_02081c2c(&data_020edf0c, &data_020edf28, 1, var_r3, 0, 0xF, 0xE, 9, -0x10, 0xC, arg3, arg4, 0xC);
    } else if (arg5 == 1) {
        func_02081c2c(&data_020edf44, &data_020edf60, 0, var_r3, 0, 0xF, 0xE, 9, -0x10, 0x10, arg3, arg4, 0x10);
    } else if (arg5 == 2) {
        func_02081c2c(&data_020edf7c, &data_020edf98, 0, var_r3, 0, 0xF, 0xB, 0xC, -0x14, 0x10, 0xE8, 8, 0x10);
    }
    return 1;
}
