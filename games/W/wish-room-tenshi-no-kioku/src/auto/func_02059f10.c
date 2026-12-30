#include "m2c.h"

void func_02059f30();
void func_02059f10(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x78) == 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    func_02059f30(arg0);
}
