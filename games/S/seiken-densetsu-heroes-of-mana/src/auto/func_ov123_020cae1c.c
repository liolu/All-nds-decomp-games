#include "m2c.h"

s32 func_ov123_020c85dc(s32);                       /* extern */

s32 func_ov123_020cae1c(s32 arg0) {
    if (func_ov123_020c85dc(arg0 + 0x4c) != 0) {
        return 1;
    }
    return 0;
}
