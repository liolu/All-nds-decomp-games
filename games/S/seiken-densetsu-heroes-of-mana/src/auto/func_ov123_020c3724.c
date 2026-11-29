/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c203c();                      /* extern */
s32 func_ov123_020c29f0();                          /* extern */
extern void *data_ov123_020dfbcc;

s32 func_ov123_020c3724(void) {
    if (func_ov123_020c29f0() != 1) {
        return 0;
    }
    func_ov123_020c203c();
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA90) = 1;
    return 1;
}
