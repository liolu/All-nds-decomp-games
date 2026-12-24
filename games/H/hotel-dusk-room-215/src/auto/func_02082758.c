#include "m2c.h"

void func_020827f4();
void func_0208292c();
s32 func_020c2658();
void func_02082a38();
void func_02082b64();
void func_02004f60();
void func_02082758(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];

    func_020827f4(arg0, sp0, arg1, arg2);
    func_0208292c(arg0, sp0, arg1, arg2);
    M2C_FIELD(sp0, s32 *, 20) = 0x2000;
    M2C_FIELD(sp0, s32 *, 12) = 0x40;
    func_020c2658(M2C_FIELD(sp0, s32 *, 8), 0x40);
    func_020c2658(M2C_FIELD(sp0, s32 *, 16), M2C_FIELD(sp0, s32 *, 20));
    func_02082a38(arg0, sp0, arg1, arg2);
    func_02082b64(arg0, sp0, arg1, arg2);
    func_02004f60(M2C_FIELD(sp0, s32 *, 8));
    func_02004f60(M2C_FIELD(sp0, s32 *, 16));
}
