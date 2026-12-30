#include "m2c.h"

void func_020b861c();
void func_02009d70(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x112) == -1) {
        return;
    }
    func_020b861c(arg0 + 0xA4, arg1);
    M2C_FIELD(arg0, s16 *, 0x112) = -1;
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
}
