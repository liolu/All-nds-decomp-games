/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c4bc8(s32);                   /* extern */
M2C_UNK func_ov123_020c6070(void **);               /* extern */
M2C_UNK func_ov123_020c71e4(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020dfb88;

void func_ov123_020be058(void) {
    func_ov123_020c71e4(0, M2C_FIELD(data_ov123_020dfb88, s32 *, 0xC));
    func_ov123_020c4bc8(M2C_FIELD(data_ov123_020dfb88, s32 *, 0));
    func_ov123_020c6070(&data_ov123_020dfb88);
}
