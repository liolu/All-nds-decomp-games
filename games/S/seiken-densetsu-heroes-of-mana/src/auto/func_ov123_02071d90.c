/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov123_02071dd0(void *);                /* extern */
M2C_UNK func_ov123_02071fd8(void *);                /* extern */
M2C_UNK func_ov123_020720e4(void *, M2C_UNK, s32);  /* extern */
M2C_UNK func_ov123_0207347c(void *, M2C_UNK, M2C_UNK); /* extern */

void func_ov123_02071d90(void *arg0, M2C_UNK arg1) {
    func_ov123_020720e4(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_ov123_02071fd8(arg0);
    func_ov123_0207347c(arg0, 0, 0);
    func_ov123_02071dd0(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
