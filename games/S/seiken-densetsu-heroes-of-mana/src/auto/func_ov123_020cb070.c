#include "m2c.h"

s32 func_ov123_020cb070(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x210) == 1) {
        return 1;
    }
    return 0;
}
