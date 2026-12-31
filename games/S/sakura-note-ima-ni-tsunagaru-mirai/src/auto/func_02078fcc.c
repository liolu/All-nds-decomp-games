#include "m2c.h"

void func_020797cc();
void func_02078fcc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x41C) = 0;
    M2C_FIELD(arg0, s32 *, 0x450) = arg1;
    func_020797cc(arg0);
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = 3;
}
