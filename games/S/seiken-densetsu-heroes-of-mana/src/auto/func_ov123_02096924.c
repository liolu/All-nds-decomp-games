#include "m2c.h"

extern void *data_ov123_020dcc20;

s32 func_ov123_02096924(void) {
    if (data_ov123_020dcc20 != NULL) {
        return M2C_FIELD(data_ov123_020dcc20, s32 *, 0x24);
    }
    return 0;
}
