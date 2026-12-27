#include "m2c.h"

s32 func_ov008_021b9520();                          /* extern */

s32 func_ov008_021b95ac(void) {
    if ((func_ov008_021b9520() & 8) == 8) {
        return 1;
    }
    return 0;
}
