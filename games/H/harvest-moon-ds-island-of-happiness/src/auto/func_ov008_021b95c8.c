#include "m2c.h"

s32 func_ov008_021b9520();                          /* extern */

s32 func_ov008_021b95c8(void) {
    if ((func_ov008_021b9520() & 0x20) == 0x20) {
        return 1;
    }
    return 0;
}
