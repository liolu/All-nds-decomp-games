#include "m2c.h"

s32 func_ov007_020c1244();                          /* extern */

s32 func_ov007_020c0598(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (func_ov007_020c1244() == 1) {
        return 1;
    }
    return 0;
}
