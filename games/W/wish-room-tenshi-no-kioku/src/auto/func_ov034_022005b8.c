#include "m2c.h"

s32 func_020893b4();
s32 func_020893fc();
s32 func_02089414();
void func_0208943c();
void func_020896a4();
void func_020896c0();
void func_02089688();
s32 func_020896dc();
extern s16 data_ov034_02205a80;

s32 func_ov034_022005b8(s32 arg0) {
    func_020893b4(arg0 + 0xeec, 0, 0, 0);
    func_020893fc(arg0 + 0xeec, 0, 0, 0xFF, 0xBF);
    func_02089414(arg0 + 0xeec, 1);
    func_0208943c(arg0 + 0xeec, (s32) data_ov034_02205a80, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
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
    func_020896a4(arg0 + 0xeec, arg0 + 0x2bc);
    func_020896c0(arg0 + 0xeec, arg0 + 0x2e0);
    func_02089688(arg0 + 0xeec, arg0 + 0x2ec);
    return func_020896dc(arg0 + 0xeec, arg0 + 0x2c8);
}
