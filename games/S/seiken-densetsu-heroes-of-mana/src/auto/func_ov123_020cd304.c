#include "m2c.h"

s32 func_ov123_020c866c(void);

s32 func_ov123_020cd304(u8 *arg0) {
    if (func_ov123_020c866c()) {
        arg0[0x10] = 0;
        return 1;
    }
    return 0;
}
