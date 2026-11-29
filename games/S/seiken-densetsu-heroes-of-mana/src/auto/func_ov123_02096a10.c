/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020844ac();                      /* extern */
s32 func_ov123_02095338();                          /* extern */
s32 func_ov123_020967f8(M2C_UNK);                   /* extern */
extern void *data_ov123_020dcc20;

s32 func_ov123_02096a10(M2C_UNK arg0) {
    s32 temp_r0;

    if ((data_ov123_020dcc20 == NULL) || (func_ov123_02095338() != 0) ||
        ((temp_r0 = M2C_FIELD(data_ov123_020dcc20, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (func_ov123_020967f8(arg0) == 0) {
        return -2;
    }
    func_ov123_020844ac();
    return 0;
}
