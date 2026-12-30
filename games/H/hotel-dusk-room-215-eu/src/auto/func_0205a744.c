#include "m2c.h"

void func_0205a764();
void func_0205a744(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x78) == 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    func_0205a764(arg0);
}
