/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */

s32 func_0208ab24(s32 arg0) {
    func_0204279c(arg0 + 8);
    func_02008000(arg0);
    return arg0;
}
