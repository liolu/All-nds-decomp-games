/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010e68(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_ov123_020c71f0(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK data_ov123_020dfb80;

void func_ov123_020bd88c(M2C_UNK arg0) {
    func_02010e68(M2C_FIELD(&data_ov123_020dfb80, s32 *, 0), M2C_FIELD(&data_ov123_020dfb80, s32 *, 4), 0x20);
    func_ov123_020c71f0(1, arg0);
}
