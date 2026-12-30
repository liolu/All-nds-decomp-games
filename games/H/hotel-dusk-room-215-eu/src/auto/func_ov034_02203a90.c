#include "m2c.h"

s32 func_0208a778();
s32 func_0208a7c0();
s32 func_0208a7d8();
void func_0208a800();
void func_0208aa68();
void func_0208aa84();
void func_0208aa4c();
s32 func_0208aaa0();
extern s16 data_ov034_02208f40;

s32 func_ov034_02203a90(s32 arg0) {
    func_0208a778(arg0 + 0xeec, 0, 0, 0);
    func_0208a7c0(arg0 + 0xeec, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(arg0 + 0xeec, 1);
    func_0208a800(arg0 + 0xeec, (s32) data_ov034_02208f40, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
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
    func_0208aa68(arg0 + 0xeec, arg0 + 0x2bc);
    func_0208aa84(arg0 + 0xeec, arg0 + 0x2e0);
    func_0208aa4c(arg0 + 0xeec, arg0 + 0x2ec);
    return func_0208aaa0(arg0 + 0xeec, arg0 + 0x2c8);
}
