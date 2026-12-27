#include "m2c.h"

s32 func_02021efc();                             /* extern */

s32 func_02043e68(s32 arg0) {
    if (func_02021efc(arg0 + 8) == 0) {
        return 1;
    }
    return 0;
}
