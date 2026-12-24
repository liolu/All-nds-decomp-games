#include "m2c.h"

void func_0208dc80();
s32 func_0208dd38();
void func_0208a46c();
void func_0208a028();
void func_020b37e0();
void func_0204d754();
void func_020dbb5c();
void func_02051fa4();
extern M2C_UNK data_020f3a48;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_021076b8;
extern M2C_UNK data_02107740;
extern M2C_UNK func_02044ebc;

s32 func_020454f0(s32 arg0) {
    s16 temp_r0;
    s32 var_r10;
    s32 var_r8;
    s32 var_r9;

    var_r10 = arg0;
    if (M2C_FIELD(var_r10, s16 *, 0x20C) == 0) {
        var_r9 = 0;
        if ((s32) M2C_FIELD(var_r10, s16 *, 0x216) > 0) {
            do {
                func_0208dc80(&data_02107740, 0x1D, 0);
                func_0208dc80(&data_02107740, 0x1F, 0);
                func_0208dc80(&data_02107740, 0x20, 0);
                func_0208dc80(&data_02107740, 0x2F, 0);
                func_0208dc80(&data_02107740, 0x37, 0);
                var_r9 += 1;
            } while (var_r9 < (s32) M2C_FIELD(var_r10, s16 *, 0x216));
        }
        func_0208dd38(&data_02107740, 0x1D, 0);
        func_0208dd38(&data_02107740, 0x1F, 0);
        func_0208dd38(&data_02107740, 0x20, 0);
        func_0208dd38(&data_02107740, 0x2F, 0);
        func_0208dd38(&data_02107740, 0x37, 0);
    }
    func_0208a46c(&data_02101b44, 0, 1);
    func_0208a028(&data_02101b44, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_020ff97c, s16 *, 0x7A) = 0;
    M2C_FIELD(&data_020ff97c, s16 *, 0x7C) = 0;
    temp_r0                                = M2C_FIELD(var_r10, s16 *, 0x20C);
    if ((temp_r0 != 0) && (temp_r0 != 3)) {

    } else {
        func_020b37e0(&data_020fddd4);
    }
    if (M2C_FIELD(var_r10, s16 *, 0x20C) == 3) {
        func_0204d754(&data_020ff87c, 0, 0);
    }
    if ((u32) (u16) (s16) (M2C_FIELD(var_r10, s16 *, 0x20C) - 1) <= 1U) {
        M2C_FIELD(&data_020f3a48, s16 *, 0xAC) = 0x74;
        M2C_FIELD(&data_020f3a48, s16 *, 0xAE) = 0;
        M2C_FIELD(&data_020f3a48, s16 *, 0xB0) = 0x54;
        M2C_FIELD(&data_020f3a48, s16 *, 0xB2) = 0x40;
    }
    var_r8 = 0;
    do {
        func_020dbb5c(M2C_FIELD(var_r10, s32 *, 0x3C8), 0x14, 8, &func_02044ebc);
        M2C_FIELD(var_r10, s32 *, 0x3C8) = 0;
        M2C_FIELD(var_r10, s32 *, 0x3CC) = 0;
        var_r8 += 1;
        M2C_FIELD(var_r10, s32 *, 0x3D0) = 0;
        var_r10 += 0xC;
    } while (var_r8 < 0x10);
    func_02051fa4(&data_020ff87c);
    M2C_FIELD(&data_021076b8, s8 *, 0x83)  = 0;
    M2C_FIELD(&data_020fddd4, s8 *, 0x1D8) = 1;
    return 1;
}
