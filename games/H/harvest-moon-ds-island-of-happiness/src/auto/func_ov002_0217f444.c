#include "m2c.h"

M2C_UNK func_02067d40();                      /* extern */
s16 func_ov002_0217f55c();                          /* extern */
M2C_UNK func_ov002_02184200();               /* extern */

void *func_ov002_0217f444(M2C_UNK arg0, void *arg1) {
    func_02067d40(arg1);
    func_ov002_02184200(arg0);
    M2C_FIELD(arg1, s16 *, 8)   = func_ov002_0217f55c();
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    return arg1;
}
