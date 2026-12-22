#include "m2c.h"

void *func_02028c58();   /* extern */
extern M2C_UNK func_0209a778;
extern M2C_UNK func_0209a77c;

void func_0209d0d0(s16 arg0, s16 arg1, s16 arg2, s8 arg3, u16 arg4) {
    void *temp_r0;

    temp_r0 = func_02028c58(0x7D, 0xE8, &func_0209a778);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0209a77c;
    M2C_FIELD(temp_r0, s16 *, 0xD0)   = arg0;
    M2C_FIELD(temp_r0, s16 *, 0xD2)   = arg1;
    M2C_FIELD(temp_r0, s16 *, 0xD4)   = arg2;
    M2C_FIELD(temp_r0, s8 *, 0xD6)    = arg3;
    M2C_FIELD(temp_r0, u16 *, 0xD8)   = arg4;
    M2C_FIELD(temp_r0, s16 *, 0xDA)   = -1;
}
