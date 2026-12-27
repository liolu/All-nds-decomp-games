#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
s32 func_ov008_021bf920();                          /* extern */
void *func_ov008_021cab10();                        /* extern */

s32 func_ov008_021c29bc(void) {
    if (func_ov008_021be060() != 0) {
        return 0;
    }
    if ((func_ov008_021cab10() == NULL) || (func_ov008_021bf920() != 5) ||
        (M2C_FIELD(func_ov008_021cab10(), u8 *, 0x1A9) != 0)) {
        return 0;
    }
    return 1;
}
