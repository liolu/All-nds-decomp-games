#include "m2c.h"

s32 func_020d84d0();                             /* extern */
s32 func_020d954c();                    /* extern */

void func_0209df48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2240) = func_020d954c(0, func_020d84d0(0x40490FDB));
}
