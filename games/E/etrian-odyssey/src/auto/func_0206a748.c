#include "m2c.h"

void *func_0206648c();                              /* extern */

void func_0206a748(void) {
    void *temp_r0;

    temp_r0                           = func_0206648c();
    M2C_FIELD(temp_r0, s32 *, 0x2674) = (s32) M2C_FIELD(temp_r0, s32 *, 0x2678);
}
