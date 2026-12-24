#include "m2c.h"

void func_02059ab0();
void func_02059a90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x78) == 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    func_02059ab0(arg0);
}
