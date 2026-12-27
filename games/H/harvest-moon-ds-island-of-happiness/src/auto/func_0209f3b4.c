/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020319e0();              /* extern */
s16 func_020469b8();                      /* extern */
s8 func_02046a34();                           /* extern */
s32 func_02047420();                 /* extern */
s8 func_020474ec();                  /* extern */
s32 func_020475e4();                 /* extern */
s8 func_02047b4c();                      /* extern */
s8 func_02048e7c();                           /* extern */
s16 func_0209f5f4();                         /* extern */
extern u8 data_020d9a48;
extern u8 data_020d9a4c;
extern u8 data_020d9a50;
extern void *data_02115210;

void *func_0209f3b4(void *arg0) {
    s16 var_r0_2;
    s16 var_r0_3;
    s8 var_r0;
    void *temp_r4;

    temp_r4                  = data_02115210;
    M2C_FIELD(arg0, s8 *, 0) = func_02046a34(temp_r4);
    M2C_FIELD(arg0, s8 *, 1) = func_02047b4c(temp_r4, 0x205);
    if (func_02047b4c(temp_r4, 1) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02047b4c(temp_r4, 3);
    }
    M2C_FIELD(arg0, s8 *, 2) = var_r0;
    M2C_FIELD(arg0, s8 *, 3) = func_020474ec(temp_r4, 2);
    M2C_FIELD(arg0, s8 *, 4) = func_020474ec(temp_r4, 5);
    M2C_FIELD(arg0, s8 *, 5) = func_020474ec(temp_r4, 0);
    M2C_FIELD(arg0, s8 *, 6) = func_02048e7c(temp_r4);
    if (func_02047b4c(temp_r4, 2) == 0) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = func_020469b8(temp_r4, func_02047b4c(temp_r4, 0x205));
    }
    M2C_FIELD(arg0, s16 *, 8) = var_r0_2;
    if (func_02047b4c(temp_r4, 1) == 0) {
        var_r0_3 = 0;
    } else {
        var_r0_3 = func_020469b8(temp_r4, 0x9E);
    }
    M2C_FIELD(arg0, s16 *, 0xA)  = var_r0_3;
    M2C_FIELD(arg0, s16 *, 0xC)  = func_0209f5f4(9);
    M2C_FIELD(arg0, s16 *, 0xE)  = func_0209f5f4(0xA);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(temp_r4, s32 *, 0x64);
    if (func_02047b4c(temp_r4, 1) == 0) {
        M2C_FIELD(arg0, u8 *, 0x14) = (u8) data_020d9a48;
    } else {
        func_020319e0(arg0 + 0x14, temp_r4 + 0x9B1C);
    }
    if (func_02047420(temp_r4, 9) == 0) {
        M2C_FIELD(arg0, u8 *, 0x21) = (u8) data_020d9a4c;
    } else {
        func_020319e0(arg0 + 0x21, (func_020475e4(temp_r4, 9) * 0x44) + (s32) (temp_r4 + 0x9FF4) + 1);
    }
    if (func_02047420(temp_r4, 0xA) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2E) = (u8) data_020d9a50;
    } else {
        func_020319e0(arg0 + 0x2E, (func_020475e4(temp_r4, 0xA) * 0x44) + (s32) (temp_r4 + 0x9FF4) + 1);
    }
    func_020319e0(arg0 + 0x3B, temp_r4 + 0xA7F5);
    return arg0;
}
