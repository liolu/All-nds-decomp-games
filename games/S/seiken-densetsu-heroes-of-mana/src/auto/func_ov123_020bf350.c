/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c6070(void **);               /* extern */
M2C_UNK func_ov123_020c71f0(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020dfb94;

void func_ov123_020bf350(void) {
    func_ov123_020c71f0(0, M2C_FIELD(data_ov123_020dfb94, s32 *, 0x98));
    func_ov123_020c6070(&data_ov123_020dfb94);
}
