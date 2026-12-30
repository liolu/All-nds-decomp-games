#include "m2c.h"

s32 func_02089c84();
s32 func_02089ccc();
s32 func_02089ce4();
void func_02089d0c();
void func_02089f74();
void func_02089f90();
void func_02089f58();
s32 func_02089fac();
extern s16 data_ov034_022063e0;

s32 func_ov034_02200f18(s32 arg0) {
    func_02089c84(arg0 + 0xeec, 0, 0, 0);
    func_02089ccc(arg0 + 0xeec, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0xeec, 1);
    func_02089d0c(arg0 + 0xeec, (s32) data_ov034_022063e0, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2bc) = 0;
    M2C_FIELD(arg0, s32 *, 0x2c0) = 0x2000;
    M2C_FIELD(arg0, s32 *, 0x2c4) = 0x6000;
    M2C_FIELD(arg0, s32 *, 0x2ec) = 0;
    M2C_FIELD(arg0, s32 *, 0x2f0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2f4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2c8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2d0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2e0) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2e8) = 0;
    func_02089f74(arg0 + 0xeec, arg0 + 0x2bc);
    func_02089f90(arg0 + 0xeec, arg0 + 0x2e0);
    func_02089f58(arg0 + 0xeec, arg0 + 0x2ec);
    return func_02089fac(arg0 + 0xeec, arg0 + 0x2c8);
}
