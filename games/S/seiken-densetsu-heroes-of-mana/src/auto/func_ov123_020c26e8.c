/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010910();                            /* extern */
u16 func_ov123_020c25f0(u16);                       /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern M2C_UNK data_ov123_020d9e48;
extern M2C_UNK (*data_ov123_020dfbc4)(M2C_UNK, M2C_UNK *, u16);
extern void *data_ov123_020dfbc8;

u16 func_ov123_020c26e8(void) {
    if (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) != 7) {
        func_02010910();
    }
    func_ov123_020c3374(1);
    M2C_FIELD(data_ov123_020dfbc8, u16 *, 0x5C) = func_ov123_020c25f0(M2C_FIELD(data_ov123_020dfbc8, u16 *, 0x60));
    if (data_ov123_020dfbc4 != NULL) {
        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9e48, M2C_FIELD(data_ov123_020dfbc8, u16 *, 0x5C));
    }
    return M2C_FIELD(data_ov123_020dfbc8, u16 *, 0x5C);
}
