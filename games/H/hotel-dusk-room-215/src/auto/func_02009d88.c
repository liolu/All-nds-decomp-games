#include "m2c.h"

void func_020b8330();
void func_02009d88(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x112) == -1) {
        return;
    }
    func_020b8330(arg0 + 0xA4, arg1);
    M2C_FIELD(arg0, s16 *, 0x112) = -1;
    M2C_FIELD(arg0, s16 *, 0x118) = 0;
}
