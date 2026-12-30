#include "m2c.h"

void func_02083514();
void func_0208364c();
s32 func_020c249c();
void func_02083758();
void func_02083884();
void func_02004f38();
void func_02083478(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];

    func_02083514(arg0, sp0, arg1, arg2);
    func_0208364c(arg0, sp0, arg1, arg2);
    M2C_FIELD(sp0, s32 *, 20) = 0x2000;
    M2C_FIELD(sp0, s32 *, 12) = 0x40;
    func_020c249c(M2C_FIELD(sp0, s32 *, 8), 0x40);
    func_020c249c(M2C_FIELD(sp0, s32 *, 16), M2C_FIELD(sp0, s32 *, 20));
    func_02083758(arg0, sp0, arg1, arg2);
    func_02083884(arg0, sp0, arg1, arg2);
    func_02004f38(M2C_FIELD(sp0, s32 *, 8));
    func_02004f38(M2C_FIELD(sp0, s32 *, 16));
}
