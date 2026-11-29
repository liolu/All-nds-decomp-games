/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
extern u8 data_ov123_020dfa2c;

s32 func_ov123_020a9f34(void) {
    if (data_ov123_020dfa2c == 0) {
        return 0;
    }
    func_ov123_020c573c(1);
    data_ov123_020dfa2c = 0;
    return 1;
}
