/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201cbe0(void *);                          /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern void *data_ov123_020dfbc8;

s32 func_ov123_020c2bc4(void) {
    if (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) != 6) {
        return 0;
    }
    func_ov123_020c3374(3);
    if (func_0201cbe0(data_ov123_020dfbc8 + 0x1E00) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    return 0;
}
