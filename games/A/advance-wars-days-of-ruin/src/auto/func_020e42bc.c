#include "m2c.h"

void *func_01ffa444();            /* extern */
extern M2C_UNK data_0212d748;
extern M2C_UNK data_0212da10;

void func_020e42bc(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0212d748, arg0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212da10;
    M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
}
