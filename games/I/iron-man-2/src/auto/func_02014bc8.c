/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014ecc();                         /* extern */
M2C_UNK func_02014f78();                            /* extern */
M2C_UNK func_0203ffcc();                         /* extern */

s32 func_02014bc8(s32 arg0) {
    func_02014f78();
    func_02014ecc(arg0);
    func_0203ffcc(arg0 + 8);
    return arg0;
}
