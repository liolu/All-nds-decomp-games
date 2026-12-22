/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                         /* extern */
M2C_UNK func_0202892c();                         /* extern */

s32 func_0203f058(s32 arg0) {
    func_0202892c(arg0 + 4);
    func_02020c9c(arg0);
    return arg0;
}
