/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c6070(void **);               /* extern */
M2C_UNK func_ov123_020c71e4(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020dfc10;

void func_ov123_020c6ae4(void) {
    func_ov123_020c71e4(1, M2C_FIELD(data_ov123_020dfc10, s32 *, 0x808));
    func_ov123_020c6070(&data_ov123_020dfc10);
}
