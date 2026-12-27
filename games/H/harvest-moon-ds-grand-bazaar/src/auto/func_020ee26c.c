#include "m2c.h"

void *func_020ee198();                       /* extern */
s8 func_020ee250();                                 /* extern */

void func_020ee26c(s32 arg0) {
    void *temp_r0;

    temp_r0                        = func_020ee198(1);
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xA)  = func_020ee250();
}
