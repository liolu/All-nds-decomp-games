/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c6070(s32 **);                /* extern */
M2C_UNK func_ov123_020c71e4(M2C_UNK, s32);          /* extern */
extern s32 *data_ov123_020dfb7c;

void func_ov123_020bd9c8(void) {
    func_ov123_020c71e4(1, *data_ov123_020dfb7c);
    func_ov123_020c6070(&data_ov123_020dfb7c);
}
