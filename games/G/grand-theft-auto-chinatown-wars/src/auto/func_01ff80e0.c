#include "m2c.h"

extern M2C_UNK data_027e00d4;

void func_01ff80e0(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0)           = (void *) M2C_FIELD(&data_027e00d4, void **, 0);
    M2C_FIELD(&data_027e00d4, void **, 0) = arg0;
    M2C_FIELD(&data_027e00d4, u16 *, 4)   = (u16) (M2C_FIELD(&data_027e00d4, u16 *, 4) + 1);
}
