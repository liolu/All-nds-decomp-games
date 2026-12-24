#include "m2c.h"

s32 func_02011188(s32);                             /* extern */

s32 func_02018574(s32 arg0) {
    if (func_02011188(arg0 + 0xAB4) != 0) {
        return 1;
    }
    return 0;
}
