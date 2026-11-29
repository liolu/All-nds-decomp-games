/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02096688(M2C_UNK);                          /* extern */
extern void *data_ov123_020dcc20;

s32 func_ov123_02096940(s32 arg0) {
    if (data_ov123_020dcc20 == NULL) {
        return 0;
    }
    if (!(M2C_FIELD(data_ov123_020dcc20, s32 *, 0x644) & (1 << arg0))) {
        return 0;
    }
    return func_ov123_02096688(arg0);
}
