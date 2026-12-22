#include "m2c.h"

s32 func_0203ea24();                                /* extern */

s32 func_0203e93c(void) {
    if ((*(s32 *) 0x04000000 & 0x300010) != 0x200010) {
        return 0x4500;
    }
    return func_0203ea24();
}
