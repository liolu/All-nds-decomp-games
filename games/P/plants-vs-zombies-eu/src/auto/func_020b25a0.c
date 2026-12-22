/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                         /* extern */
M2C_UNK func_020b8c5c();                         /* extern */

s32 func_020b25a0(s32 arg0) {
    func_020b8c5c(arg0 + 0x1C);
    func_020b8c5c(arg0 + 0xC);
    func_020342ec(arg0);
    return arg0;
}
