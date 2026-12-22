#include "m2c.h"

s32 func_0202f820();                             /* extern */

s32 func_020443f4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    if (func_0202f820(arg0 + 0xC) != 0) {
        return 1;
    }
    return 0;
}
