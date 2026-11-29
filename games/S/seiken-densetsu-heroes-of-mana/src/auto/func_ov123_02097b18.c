#include "m2c.h"

extern void *data_ov123_020dcdac;

s32 func_ov123_02097b18(void) {
    if (data_ov123_020dcdac != NULL) {
        return M2C_FIELD(data_ov123_020dcdac, s32 *, 0x1C);
    }
    return 0;
}
