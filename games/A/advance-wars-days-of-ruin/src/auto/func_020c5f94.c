#include "m2c.h"

s32 func_020c5cd4();                                /* extern */
s32 func_020c5efc();                                /* extern */

s32 func_020c5f94(void) {
    if (func_020c5cd4() == 2) {
        return 2;
    }
    return func_020c5efc();
}
