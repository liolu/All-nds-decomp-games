/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02011008(void *, void *, M2C_UNK);       /* extern */
s32 func_02023c6c(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK func_ov123_02071bc0(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_ov123_02071ca8(void *, M2C_UNK *, M2C_UNK); /* extern */

void func_ov123_02071af8(void *arg0, s32 arg1) {
    u8 sp0[16];

    func_02011008(arg0 + 0x3A4, arg0 + 0x3FC, 0x58);
    func_ov123_02071ca8(arg0, (void *) sp0, 1);
    func_02011008(arg0 + 0x3FC, arg0 + 0x3A4, 0x58);
    if (func_02023c6c(arg1, (void *) sp0, 0x10) != 0) {
        M2C_FIELD(arg0, s8 *, 0x455) = 9;
        return;
    }
    func_02011008(arg0 + 0x2EC, arg0 + 0x348, 0x5C);
    func_ov123_02071bc0(arg0, (void *) sp0, 1);
    func_02011008(arg0 + 0x348, arg0 + 0x2EC, 0x5C);
    if (func_02023c6c(arg1 + 0x10, (void *) sp0, 0x14) != 0) {
        M2C_FIELD(arg0, s8 *, 0x455) = 9;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x455) = 6;
}
