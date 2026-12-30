#include "m2c.h"

void func_02027e70();
s32 func_02027f2c();
s32 func_ov010_022011b4();
void func_ov010_022002b0();
s32 func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468();
s32 func_02084c34();
void func_02027570();
void func_ov010_022008e8();
void func_ov010_02200a10();
void func_0208cd2c();
void func_020ddd04();
void func_02065b84();
void func_020079d8();
void func_0208b83c();
void func_02083f6c();
void func_0208bc08();
void func_02028264();
void func_0200b174();
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02114994;
extern M2C_UNK func_ov010_022000f8;

s32 func_ov010_02200500(s32 arg0) {
    s16 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    u16 var_r2;

    func_02027e70(arg0 + 0xC);
    if (func_02027f2c(arg0 + 0xC) == 0) {
        var_r2 = 0x3E7;
    } else {
        temp_r6 = func_ov010_022011b4(arg0, 2);
        temp_r5 = func_ov010_022011b4(arg0, 0);
        var_r2  = temp_r6 + ((temp_r5 * 0x64) + (func_ov010_022011b4(arg0, 1) * 0xA));
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(&data_02114994, s16 *, 0xD6) = (s16) (0x3E7 - var_r2);
            break;
        case 1:
            M2C_FIELD(&data_02114994, s16 *, 0xDE) = (s16) (0x3E7 - var_r2);
            break;
    }
    func_ov010_022002b0(arg0);
    func_0208a778(arg0 + 0x690, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 1, 0, 1, 1);
    func_02084c34(&data_02101a58, 1, 0);
    func_02085468(&data_02101a58, 1, 1, 1, 1);
    func_02084c34(&data_02101a58, 1, 1);
    func_02085468(&data_02101a58, 1, 2, 1, 1);
    func_02084c34(&data_02101a58, 1, 2);
    func_02027570(arg0 + 0xC, -1);
    func_ov010_022008e8(arg0);
    func_ov010_02200a10(arg0);
    func_0208cd2c(arg0 + 0x644);
    func_0208cd2c(arg0 + 0x664);
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_ov010_022000f8);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_ov010_022000f8);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_02083f6c(&data_0210f110, 0, 0xC);
    func_02083f6c(&data_0210f110, 1, 0xC);
    func_0208bc08(&data_02105024, 1);
    func_02028264(arg0 + 0xC);
    func_0200b174(&data_02100d0c);
    return 1;
}
