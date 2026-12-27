#include "m2c.h"

s32 func_ov002_021a2080();                          /* extern */

s32 func_ov002_021a08f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        return 0;
    }
    return func_ov002_021a2080();
}
