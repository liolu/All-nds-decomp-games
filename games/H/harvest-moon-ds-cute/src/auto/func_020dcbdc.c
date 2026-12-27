#include "m2c.h"

void *func_020dc5d4();                              /* extern */

void func_020dcbdc(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                      = func_020dc5d4();
    M2C_FIELD(temp_r0, u16 *, 6) = (u16) (M2C_FIELD(temp_r0, u16 *, 6) & ~arg1);
}
