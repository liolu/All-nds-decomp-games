/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200dff4(M2C_UNK *, s32);       /* extern */
extern s32 data_ov123_020d9820;
extern M2C_UNK data_ov123_020df39c;
extern M2C_UNK data_ov123_020df45c;

void func_ov123_0207045c(s32 arg0) {
    data_ov123_020d9820 = arg0;
    func_0200dff4(&data_ov123_020df45c, arg0);
    func_0200dff4(&data_ov123_020df39c, arg0);
}
