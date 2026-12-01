#include "m2c.h"

void *func_0204fe64(void *);
M2C_UNK func_020502e0();

void func_02050998(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return;
    }
    do {
        temp_r0                        = func_0204fe64(arg0 + 0x88);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 8)   = 0;
        func_020502e0();
    } while (M2C_FIELD(arg0, s32 *, 0x88) != 0);
}
