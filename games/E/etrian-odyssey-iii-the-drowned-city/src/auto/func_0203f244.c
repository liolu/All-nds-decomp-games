/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203f19c();                /* extern */
s32 func_0203f228();                /* extern */

s32 func_0203f244(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0203f228() == -1) {
        return 0;
    }
    func_0203f19c(arg0, func_0203f228(arg0, arg1));
    return 1;
}
