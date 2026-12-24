#include "m2c.h"

void *func_02039424();                              /* extern */
s32 func_02059e4c();                                /* extern */
s32 func_02075864();                                /* extern */
s32 func_02076354();                                /* extern */

s32 func_02088890(void) {
    void *temp_r0;

    if ((func_02076354() != 0) && (func_02075864() != 0)) {
        temp_r0 = func_02039424();
        if (!((((u8) M2C_FIELD(temp_r0, u8 *, 0x64E) >> 0x1F) + (M2C_FIELD(temp_r0, u8 *, 0x64E) / 5)) & 0xFF) &&
            (func_02059e4c() == 3)) {
            return 1;
        }
    }
    return 0;
}
