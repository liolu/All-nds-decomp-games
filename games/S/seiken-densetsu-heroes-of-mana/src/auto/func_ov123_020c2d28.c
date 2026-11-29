/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201cbe0(s32);                             /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
extern s32 data_ov123_020dfbc8;

s32 func_ov123_020c2d28(void) {
    if (func_0201cbe0(data_ov123_020dfbc8 + 0x1E00) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    return 0;
}
