#include "m2c.h"

void func_02061438(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    temp_r0                       = M2C_FIELD(arg0, void ***, 0xD8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xD8) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s8 *, 0xE4)  = 0;
}
