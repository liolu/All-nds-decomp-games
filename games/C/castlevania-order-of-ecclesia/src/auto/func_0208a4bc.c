#include "m2c.h"

M2C_UNK func_0200820c();                            /* extern */
s32 func_0208a408();                                /* extern */

s32 func_0208a4bc(void) {
    s32 temp_r0;

    temp_r0 = func_0208a408() & 0x380;
    switch (temp_r0) {                              /* irregular */
        case 0x80:
            return 0x906;
        case 0x100:
            return 0x905;
        default:
            func_0200820c();
            return -1;
    }
}
