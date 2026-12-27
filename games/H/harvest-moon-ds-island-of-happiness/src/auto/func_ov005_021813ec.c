/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0201b39c();             /* extern */
M2C_UNK func_0201cdf8();    /* extern */
M2C_UNK func_ov005_0218136c();       /* extern */

void func_ov005_021813ec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x285) == 0) {
        return;
    }
    func_0201cdf8(arg0 + 0x1DD, 0, 0xA1);
    func_0201b39c(arg0 + 0x1DD, 0xA1);
    func_ov005_0218136c(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x3E) = 1;
}
