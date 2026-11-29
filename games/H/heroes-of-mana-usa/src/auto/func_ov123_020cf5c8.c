#include "m2c.h"

s32 func_ov123_020d26ec();                          /* extern */

s32 func_ov123_020cf5c8(s32 arg0) {
    return arg0 + 0x10 + (func_ov123_020d26ec() << 9);
}
