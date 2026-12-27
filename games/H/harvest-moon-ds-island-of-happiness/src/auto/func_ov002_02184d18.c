#include "m2c.h"

u32 func_ov002_02184200();                          /* extern */

s32 func_ov002_02184d18(void) {
    if (func_ov002_02184200() < 6U) {
        return 0x75;
    }
    return 0x9D;
}
