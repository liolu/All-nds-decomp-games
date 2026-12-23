/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02005d7c();                         /* extern */
M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020080e8();                         /* extern */
M2C_UNK func_02042bd8();                         /* extern */

s32 func_0208a320(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0xC;
    func_02005d7c(temp_r4 + 0xC);
    func_020080e8(temp_r4);
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
