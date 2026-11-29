/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010910();                            /* extern */
s32 func_ov123_020a58cc();                          /* extern */
M2C_UNK func_ov123_020c6070(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020dfab8;

void func_ov123_020aecc0(void) {
    if (func_ov123_020a58cc() != 1) {
        func_02010910();
    }
    func_ov123_020c6070(&data_ov123_020dfab8);
}
