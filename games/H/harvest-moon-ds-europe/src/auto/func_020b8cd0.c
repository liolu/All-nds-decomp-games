#include "m2c.h"

s32 func_020bb3f8();                                /* extern */

s32 func_020b8cd0(void) {
    s32 temp_r0;

    temp_r0 = func_020bb3f8();
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 0x12;
        case 1:
            return 0x24;
        default:
            return 0x36;
    }
}
