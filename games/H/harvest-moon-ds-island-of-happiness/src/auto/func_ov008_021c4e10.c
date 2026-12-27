#include "m2c.h"

s32 func_ov008_021cab10();                          /* extern */

s32 func_ov008_021c4e10(void) {
    if (func_ov008_021cab10() == 0) {
        return 1;
    }
    return 0;
}
