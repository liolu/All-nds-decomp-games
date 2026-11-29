/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c71f0(M2C_UNK, s32);          /* extern */
s32 func_ov123_020c72a4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *data_ov123_020dfba4;
extern M2C_UNK func_ov123_020c0904;

void func_ov123_020c0f90(void) {
    func_ov123_020c71f0(0, M2C_FIELD(data_ov123_020dfba4, s32 *, 0x14));
    M2C_FIELD(data_ov123_020dfba4, s32 *, 0x14) = func_ov123_020c72a4(1, &func_ov123_020c0904, 0, 0x78);
}
