/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02042bd8();                         /* extern */
M2C_UNK func_0208bea8();                         /* extern */

s32 func_0208bdb4(s32 arg0) {
    func_0208bea8(arg0 + 8);
    func_02042bd8(arg0 + 4);
    return arg0;
}
