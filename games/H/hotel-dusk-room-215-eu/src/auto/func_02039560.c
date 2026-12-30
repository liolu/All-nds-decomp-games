#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020307a0();                         /* extern */
M2C_UNK func_02038884();                         /* extern */

s32 func_02039560(s32 arg0) {
    func_02038884(arg0 + 0x348);
    func_020307a0(arg0);
    func_02004fc4(arg0);
    return arg0;
}
