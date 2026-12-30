#include "m2c.h"

void func_02082c44();
void func_02082d7c();
s32 func_020c2944();
void func_02082e88();
void func_02082fb4();
void func_02004f48();
void func_02082ba8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];

    func_02082c44(arg0, sp0, arg1, arg2);
    func_02082d7c(arg0, sp0, arg1, arg2);
    M2C_FIELD(sp0, s32 *, 20) = 0x2000;
    M2C_FIELD(sp0, s32 *, 12) = 0x40;
    func_020c2944(M2C_FIELD(sp0, s32 *, 8), 0x40);
    func_020c2944(M2C_FIELD(sp0, s32 *, 16), M2C_FIELD(sp0, s32 *, 20));
    func_02082e88(arg0, sp0, arg1, arg2);
    func_02082fb4(arg0, sp0, arg1, arg2);
    func_02004f48(M2C_FIELD(sp0, s32 *, 8));
    func_02004f48(M2C_FIELD(sp0, s32 *, 16));
}
