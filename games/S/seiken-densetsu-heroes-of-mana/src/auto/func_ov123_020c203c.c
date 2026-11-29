/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b5d0(M2C_UNK *);                              /* extern */
M2C_UNK func_02010910();                            /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern void *data_ov123_020dfbc8;
extern M2C_UNK func_ov123_020c2a2c;

s32 func_ov123_020c203c(void) {
    if (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) != 1) {
        func_02010910();
    }
    func_ov123_020c3374(3);
    if (func_0201b5d0(&func_ov123_020c2a2c) == 2) {
        return 1;
    }
    func_ov123_020c3374(9);
    return 0;
}
