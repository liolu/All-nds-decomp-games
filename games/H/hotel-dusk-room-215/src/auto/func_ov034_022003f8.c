#include "m2c.h"

s32 func_02088f64();
s32 func_02088fac();
s32 func_02088fc4();
void func_02088fec();
void func_02089254();
void func_02089270();
void func_02089238();
s32 func_0208928c();
extern s16 data_ov034_022058c0;

s32 func_ov034_022003f8(s32 arg0) {
    func_02088f64(arg0 + 0xEE8, 0, 0, 0);
    func_02088fac(arg0 + 0xEE8, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0xEE8, 1);
    func_02088fec(arg0 + 0xEE8, (s32) data_ov034_022058c0, 0x3FAAE3DA, 0x3DCCCCCD, 0x42700000);
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0x2000;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x6000;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = -0x1000;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    func_02089254(arg0 + 0xEE8, arg0 + 0x2B8);
    func_02089270(arg0 + 0xEE8, arg0 + 0x2DC);
    func_02089238(arg0 + 0xEE8, arg0 + 0x2E8);
    return func_0208928c(arg0 + 0xEE8, arg0 + 0x2C4);
}
