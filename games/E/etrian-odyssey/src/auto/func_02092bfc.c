#include "m2c.h"

void *func_020a0260(s32);                           /* extern */

void func_02092bfc(void *arg0) {
    M2C_UNK (*temp_r1)(void *);

    temp_r1 = M2C_FIELD(func_020a0260(M2C_FIELD(arg0, s32 *, 0x2A1C)), M2C_UNK(**)(void *), 4);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
