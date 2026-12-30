#include "m2c.h"

void func_02084008();
void func_02084140();
s32 func_020c46fc();
void func_0208424c();
void func_02084378();
void func_02004ff4();
void func_02083f6c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];

    func_02084008(arg0, sp0, arg1, arg2);
    func_02084140(arg0, sp0, arg1, arg2);
    M2C_FIELD(sp0, s32 *, 20) = 0x2000;
    M2C_FIELD(sp0, s32 *, 12) = 0x40;
    func_020c46fc(M2C_FIELD(sp0, s32 *, 8), 0x40);
    func_020c46fc(M2C_FIELD(sp0, s32 *, 16), M2C_FIELD(sp0, s32 *, 20));
    func_0208424c(arg0, sp0, arg1, arg2);
    func_02084378(arg0, sp0, arg1, arg2);
    func_02004ff4(M2C_FIELD(sp0, s32 *, 8));
    func_02004ff4(M2C_FIELD(sp0, s32 *, 16));
}
