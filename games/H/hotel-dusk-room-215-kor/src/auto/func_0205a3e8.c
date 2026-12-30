#include "m2c.h"

void func_0205a408();
void func_0205a3e8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x78) == 0) {
        return;
    }
    if (arg1 != 1) {
        return;
    }
    func_0205a408(arg0);
}
