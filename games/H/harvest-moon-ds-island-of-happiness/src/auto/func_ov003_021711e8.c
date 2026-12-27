#include "m2c.h"

u32 func_ov003_02171200();                          /* extern */

s32 func_ov003_021711e8(void) {
    if (func_ov003_02171200() < 0x19U) {
        return 1;
    }
    return 0;
}
