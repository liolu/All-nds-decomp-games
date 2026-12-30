#include "m2c.h"

void func_0208dd4c();
s32 func_0208de04();
void func_0208ab74();
void func_0208a3ac();
void func_020b3b0c();
void func_0204dbd4();
void func_020dbe48();
void func_02052424();
extern M2C_UNK data_020f375c;
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;
extern M2C_UNK data_02102044;
extern M2C_UNK data_02107738;
extern M2C_UNK data_021077c0;
extern M2C_UNK func_0204502c;

s32 func_02045660(s32 arg0) {
    s16 temp_r0;
    s32 var_r10;
    s32 var_r8;
    s32 var_r9;

    var_r10 = arg0;
    if (M2C_FIELD(var_r10, s16 *, 0x1c8) == 0) {
        var_r9 = 0;
        if ((s32) M2C_FIELD(var_r10, s16 *, 0x1d2) > 0) {
            do {
                func_0208dd4c(&data_021077c0, 0x1D, 0);
                func_0208dd4c(&data_021077c0, 0x1F, 0);
                func_0208dd4c(&data_021077c0, 0x20, 0);
                func_0208dd4c(&data_021077c0, 0x2F, 0);
                func_0208dd4c(&data_021077c0, 0x37, 0);
                var_r9 += 1;
            } while (var_r9 < (s32) M2C_FIELD(var_r10, s16 *, 0x1d2));
        }
        func_0208de04(&data_021077c0, 0x1D, 0);
        func_0208de04(&data_021077c0, 0x1F, 0);
        func_0208de04(&data_021077c0, 0x20, 0);
        func_0208de04(&data_021077c0, 0x2F, 0);
        func_0208de04(&data_021077c0, 0x37, 0);
    }
    func_0208ab74(&data_02102044, 0, 1);
    func_0208a3ac(&data_02102044, 0);
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_020ffe7c, s16 *, 0x7A) = 0;
    M2C_FIELD(&data_020ffe7c, s16 *, 0x7C) = 0;
    temp_r0                                = M2C_FIELD(var_r10, s16 *, 0x1c8);
    if ((temp_r0 != 0) && (temp_r0 != 3)) {

    } else {
        func_020b3b0c(&data_020fe2d4);
    }
    if (M2C_FIELD(var_r10, s16 *, 0x1c8) == 3) {
        func_0204dbd4(&data_020ffd7c, 0, 0);
    }
    if ((u32) (u16) (s16) (M2C_FIELD(var_r10, s16 *, 0x1c8) - 1) <= 1U) {
        M2C_FIELD(&data_020f375c, s16 *, 0xAC) = 0x74;
        M2C_FIELD(&data_020f375c, s16 *, 0xAE) = 0;
        M2C_FIELD(&data_020f375c, s16 *, 0xB0) = 0x54;
        M2C_FIELD(&data_020f375c, s16 *, 0xB2) = 0x40;
    }
    var_r8 = 0;
    do {
        func_020dbe48(M2C_FIELD(var_r10, s32 *, 0x384), 0x14, 8, &func_0204502c);
        M2C_FIELD(var_r10, s32 *, 0x384) = 0;
        M2C_FIELD(var_r10, s32 *, 0x388) = 0;
        var_r8 += 1;
        M2C_FIELD(var_r10, s32 *, 0x38c) = 0;
        var_r10 += 0xc;
    } while (var_r8 < 0x10);
    func_02052424(&data_020ffd7c);
    M2C_FIELD(&data_02107738, s8 *, 0x83)  = 0;
    M2C_FIELD(&data_020fe2d4, s8 *, 0x1D8) = 1;
    return 1;
}
