#include "m2c.h"

void func_0204e198();
void func_0204e114();
void func_0204e0e8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r1 == 1) {
        func_0204e198(M2C_FIELD(arg0, s32 *, 0x64));
        return;
    } else if (temp_r1 == 0) {
        func_0204e114(arg0);
        return;
    }
}
