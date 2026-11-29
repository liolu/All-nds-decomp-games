/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02011008(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK func_ov123_0207203c(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_ov123_020d51a0;
extern M2C_UNK data_ov123_020d51a4;
extern M2C_UNK data_ov123_020d51a8;

void func_ov123_02071fd8(M2C_UNK arg0) {
    M2C_UNK sp0[12];

    func_ov123_0207203c(sp0, &data_ov123_020d51a0, arg0);
    func_ov123_0207203c(sp0 + 4, &data_ov123_020d51a4, arg0);
    func_ov123_0207203c(sp0 + 8, &data_ov123_020d51a8, arg0);
    func_02011008(sp0, arg0, 0x30);
}
