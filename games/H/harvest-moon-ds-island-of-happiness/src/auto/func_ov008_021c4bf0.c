#include "m2c.h"

void *func_ov008_021cab10();                        /* extern */

s32 func_ov008_021c4bf0(s32 *arg0) {
    if (func_ov008_021cab10() == NULL) {
        return 0;
    }
    *arg0 = func_ov008_021cab10() + 0x2D0;
    return M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) + 1;
}
