#include "m2c.h"

void func_0209ba6c();
void func_0208fd30();
s32 func_020995c0();
void func_020a5948();
void func_0208f4ec();
void func_02091aa4();
extern M2C_UNK data_021089b0;

void func_020a4760(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    func_0209ba6c(1);
    M2C_FIELD(&data_021089b0, s16 *, 0xA) = 0xC;
    M2C_FIELD(&data_021089b0, s8 *, 0x10) = -1;
    func_0208fd30();
    temp_r6 = func_020995c0(0x10);
    temp_r5 = func_020995c0(0x11);
    temp_r4 = func_020995c0(0x12);
    func_020a5948(1, arg0, -0x29, 0, temp_r6, temp_r5, temp_r4, func_020995c0(0x13), 0x400, 0, 2);
    func_0208f4ec(1, 0xC, 0);
    func_02091aa4();
}
