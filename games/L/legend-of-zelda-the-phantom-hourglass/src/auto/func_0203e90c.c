#include "m2c.h"

s32 func_0203e9e0();                                /* extern */

s32 func_0203e90c(void) {
    if ((*(s32 *) 0x04000000 & 0x300010) != 0x200010) {
        return 0x8000;
    }
    return func_0203e9e0();
}
