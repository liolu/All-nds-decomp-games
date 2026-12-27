#include "m2c.h"

s32 func_ov002_021721f4();                       /* extern */

s32 func_ov002_02171604(void *arg0) {
    if (func_ov002_021721f4(M2C_FIELD(arg0, s32 *, 4) + 0x1A4) == 2) {
        return 1;
    }
    return 0;
}
