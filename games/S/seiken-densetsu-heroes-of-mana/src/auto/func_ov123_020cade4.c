#include "m2c.h"

s32 func_ov123_020c85e8(s32);                       /* extern */

s32 func_ov123_020cade4(s32 arg0) {
    if (func_ov123_020c85e8(arg0 + 0x4c) != 0) {
        return 1;
    }
    return 0;
}
