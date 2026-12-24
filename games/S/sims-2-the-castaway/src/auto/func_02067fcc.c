#include "m2c.h"

void func_02067fcc(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 < 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    if (temp_r2 > 0x989680) {
        M2C_FIELD(arg0, s32 *, 4) = 0x989680;
    }
}
