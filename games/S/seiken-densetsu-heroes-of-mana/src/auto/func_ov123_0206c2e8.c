/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200deac(M2C_UNK *, s32);       /* extern */
extern s32 data_ov123_020d50c0;
extern M2C_UNK data_ov123_020da89c;
extern M2C_UNK data_ov123_020da95c;

void func_ov123_0206c2e8(s32 arg0) {
    data_ov123_020d50c0 = arg0;
    func_0200deac(&data_ov123_020da95c, arg0);
    func_0200deac(&data_ov123_020da89c, arg0);
}
