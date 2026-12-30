#include "m2c.h"

void func_0208f5c4();
s32 func_0208f67c();
void func_0208bc80();
void func_0208b83c();
void func_020b57bc();
void func_0204e3bc();
void func_020ddd04();
void func_02052c50();
extern M2C_UNK data_020f6120;
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210ab98;
extern M2C_UNK data_0210ac48;
extern M2C_UNK func_02045aac;

s32 func_020460e0(s32 arg0) {
    s16 temp_r0;
    s32 var_r10;
    s32 var_r8;
    s32 var_r9;

    var_r10 = arg0;
    if (M2C_FIELD(var_r10, s16 *, 0x20C) == 0) {
        var_r9 = 0;
        if ((s32) M2C_FIELD(var_r10, s16 *, 0x216) > 0) {
            do {
                func_0208f5c4(&data_0210ac48, 0x1D, 0);
                func_0208f5c4(&data_0210ac48, 0x1F, 0);
                func_0208f5c4(&data_0210ac48, 0x20, 0);
                func_0208f5c4(&data_0210ac48, 0x2F, 0);
                func_0208f5c4(&data_0210ac48, 0x37, 0);
                var_r9 += 1;
            } while (var_r9 < (s32) M2C_FIELD(var_r10, s16 *, 0x216));
        }
        func_0208f67c(&data_0210ac48, 0x1D, 0);
        func_0208f67c(&data_0210ac48, 0x1F, 0);
        func_0208f67c(&data_0210ac48, 0x20, 0);
        func_0208f67c(&data_0210ac48, 0x2F, 0);
        func_0208f67c(&data_0210ac48, 0x37, 0);
    }
    func_0208bc80(&data_02105024, 0, 1);
    func_0208b83c(&data_02105024, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_02102e5c, s16 *, 0x7A) = 0;
    M2C_FIELD(&data_02102e5c, s16 *, 0x7C) = 0;
    temp_r0                                = M2C_FIELD(var_r10, s16 *, 0x20C);
    if ((temp_r0 != 0) && (temp_r0 != 3)) {

    } else {
        func_020b57bc(&data_021012b4);
    }
    if (M2C_FIELD(var_r10, s16 *, 0x20C) == 3) {
        func_0204e3bc(&data_02102d5c, 0, 0);
    }
    if ((u32) (u16) (s16) (M2C_FIELD(var_r10, s16 *, 0x20C) - 1) <= 1U) {
        M2C_FIELD(&data_020f6120, s16 *, 0xAC) = 0x74;
        M2C_FIELD(&data_020f6120, s16 *, 0xAE) = 0;
        M2C_FIELD(&data_020f6120, s16 *, 0xB0) = 0x54;
        M2C_FIELD(&data_020f6120, s16 *, 0xB2) = 0x40;
    }
    var_r8 = 0;
    do {
        func_020ddd04(M2C_FIELD(var_r10, s32 *, 0x3C8), 0x14, 8, &func_02045aac);
        M2C_FIELD(var_r10, s32 *, 0x3C8) = 0;
        M2C_FIELD(var_r10, s32 *, 0x3CC) = 0;
        var_r8 += 1;
        M2C_FIELD(var_r10, s32 *, 0x3D0) = 0;
        var_r10 += 0xC;
    } while (var_r8 < 0x10);
    func_02052c50(&data_02102d5c);
    M2C_FIELD(&data_0210ab98, s8 *, 0x83)  = 0;
    M2C_FIELD(&data_021012b4, s8 *, 0x1D8) = 1;
    return 1;
}
