#include "m2c.h"

s32 func_ov123_020c7994(M2C_UNK *, s32);            /* extern */
extern M2C_UNK func_ov123_020cd69c;

s32 func_ov123_020cd494(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 0;
    if (func_ov123_020c7994(&func_ov123_020cd69c, arg0 + 4) != 0) {
        return 1;
    }
    return 3;
}
