#include "m2c.h"

s32 func_ov000_02078b88();                          /* extern */
extern s32 data_027e0618;
extern s32 data_027e0d38;

s32 func_0203e9e0(void) {
    if ((data_027e0618 == 2) && (data_027e0d38 != 0) && (func_ov000_02078b88() != 0)) {
        return 0x4000;
    }
    return 0x20000;
}
