#include "m2c.h"
void func_020b255c(s32);
void func_020b259c(s32);
void func_020b27a8(s32);
void func_020b27e8(s32);
extern u8 data_021cfaac[];
extern u8 data_021cfaa4[];
extern u8 data_021cfab0[];
extern u8 data_021cfaa8[];
void func_020b2658(u8 arg0, u16 arg1, s32 arg2) {
    data_021cfaa8[arg2] = arg0;
    data_021cfaac[arg2] = arg1 & 0x1F;
    data_021cfaa4[arg2] = (arg1 & 0x3E0) >> 5;
    data_021cfab0[arg2] = (arg1 & 0x7C00) >> 10;
    func_020b27a8(arg2);
    func_020b27e8(arg2);
    func_020b255c(arg2);
    func_020b259c(arg2);
}
