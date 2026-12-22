#include "m2c.h"

void *func_0202f48c();                       /* extern */
s8 func_0202f544();                                 /* extern */

void func_0202f558(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_0202f48c(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = func_0202f544();
}
