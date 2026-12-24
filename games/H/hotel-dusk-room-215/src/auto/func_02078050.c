#include "m2c.h"

s32 func_0206dc10();                          /* extern */
s32 func_0207a404();                             /* extern */

s32 func_02078050(void *arg0) {
    if (func_0207a404(arg0 + 0x308) == 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x305) == 3) && (M2C_FIELD(arg0, s16 *, 0x952) == 0)) {
        return func_0206dc10(arg0);
    }
    return 0;
}
