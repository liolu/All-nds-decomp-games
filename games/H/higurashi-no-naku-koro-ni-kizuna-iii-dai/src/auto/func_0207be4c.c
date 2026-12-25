#include "m2c.h"

void func_0207be04(void *arg0, u8 arg1);

void func_0207be4c(void *arg0, s32 arg1) {
    s32 v = M2C_FIELD(arg0, u8 *, 0x23) + arg1;

    if (v < 0) {
        v = 0;
    }
    if (v > 0x1F) {
        v = 0x1F;
    }
    M2C_FIELD(arg0, u8 *, 0x23) = (u8) v;
    func_0207be04(arg0, (u8) v);
}
