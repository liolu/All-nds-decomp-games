#include "m2c.h"

s32 func_ov123_02090444(s32);                       /* extern */

s32 func_ov123_02090388(void *arg0) {
    if ((func_ov123_02090444(arg0 + 0x10) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0)) {
        return 1;
    }
    return 0;
}
