#include "m2c.h"

void func_020bbc7c();
void func_0200a714(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x14E) == -1) {
        return;
    }
    func_020bbc7c(arg0 + 0xF0, arg1);
    M2C_FIELD(arg0, s16 *, 0x14E) = -1;
}
