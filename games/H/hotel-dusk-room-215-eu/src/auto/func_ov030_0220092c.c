#include "m2c.h"

void func_020079d8(void *);
void func_02007a88(void *);
void func_02007aa8(void *, s32);
void func_02027570(void *, s32);
void func_02027e70(void *);
void func_02065b84(void *);
void func_0208033c(void *, s32);
void func_02083f6c(void *, s32, s32);
void func_02084c34(void *, s32, s16);
void func_02085468(void *, s32, s16, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208b83c(void *, s32);
void func_0208bc08(void *, s32);
void func_0208cd2c(void *);
void func_0208f5c4(void *, s32, s32);
void func_0208f67c(void *, s32, s32);
void func_02087268(void *);
void func_020ddd04(void *, s32, s32, void *);
void func_ov030_022000e4();
extern M2C_UNK data_0210ac48;
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov030_0220092c(u8 *arg0) {
    s32 i;

    func_02027e70(arg0 + 0xC);
    func_0208a778(arg0 + 0x2DC, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02027570(arg0 + 0xC, -1);
    func_0208f5c4(&data_0210ac48, 0x16, 0);
    func_0208f67c(&data_0210ac48, 0x16, 0);
    func_0208033c(&data_02100d78, 8);
    func_02087268(&data_02101a58);
    for (i = 0; i < 15; i++) {
        func_02085468(&data_02101a58, 6, i, 1, 1);
        func_02084c34(&data_02101a58, 6, i);
    }
    func_0208cd2c(arg0 + 0x778);
    func_020ddd04(M2C_FIELD(arg0, void **, 0x798), 0x10, 8, func_ov030_022000e4);
    M2C_FIELD(arg0, void **, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0)   = 0;
    func_020ddd04(M2C_FIELD(arg0, void **, 0x7A4), 0x10, 8, func_ov030_022000e4);
    M2C_FIELD(arg0, void **, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC)   = 0;
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xC);
    func_02083f6c(&data_0210f110, 1, 0xC);
    func_0208bc08(&data_02105024, 1);
    return 1;
}
