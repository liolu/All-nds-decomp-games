#include "m2c.h"

extern void *data_ov123_020dcc20;

u8 func_ov123_020969f4(void) {
    if (data_ov123_020dcc20 != NULL) {
        return M2C_FIELD(data_ov123_020dcc20, u8 *, 0x2C);
    }
    return 0U;
}
