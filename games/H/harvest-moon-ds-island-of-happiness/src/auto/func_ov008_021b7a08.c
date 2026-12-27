#include "m2c.h"

s32 func_ov008_021b6b70();                   /* extern */
s32 func_ov008_021b78c0();                       /* extern */

s32 func_ov008_021b7a08(void) {
    if (func_ov008_021b78c0(func_ov008_021b6b70(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
