#include "m2c.h"

void *func_02031a3c();                              /* extern */

void func_02033e58(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    void *temp_r0;

    temp_r0 = func_02031a3c();
    if (arg0 == 0) {
        *arg1 = M2C_FIELD(temp_r0, s32 *, 8);
        *arg2 = M2C_FIELD(temp_r0, s32 *, 0x24);
        *arg3 = M2C_FIELD(temp_r0, s32 *, 0x40);
        *arg4 = M2C_FIELD(temp_r0, s32 *, 0x50);
        return;
    }
    *arg1 = M2C_FIELD(temp_r0, s32 *, 0xB0);
    *arg2 = M2C_FIELD(temp_r0, s32 *, 0xCC);
    *arg3 = M2C_FIELD(temp_r0, s32 *, 0xE8);
    *arg4 = M2C_FIELD(temp_r0, s32 *, 0xF8);
}
