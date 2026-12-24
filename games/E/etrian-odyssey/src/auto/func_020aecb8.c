#include "m2c.h"

void *func_02039514();                              /* extern */

void func_020aecb8(s8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    void *temp_r0;

    temp_r0                          = func_02039514();
    M2C_FIELD(temp_r0, s8 *, 0x1418) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0x1419) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x141A) = arg3;
    M2C_FIELD(temp_r0, s8 *, 0x141B) = arg1;
}
