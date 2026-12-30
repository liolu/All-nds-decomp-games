#include "m2c.h"

void func_020bda34();
void func_0200a7c0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x14E) == -1) {
        return;
    }
    func_020bda34(arg0 + 0xF0, arg1);
    M2C_FIELD(arg0, s16 *, 0x14E) = -1;
}
