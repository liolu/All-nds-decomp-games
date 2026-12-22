/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038f14();                         /* extern */
M2C_UNK func_0206b7a8();                            /* extern */

s32 func_0207b860(s32 arg0) {
    func_0206b7a8();
    func_02038f14(arg0 + 0x8A);
    func_02038f14(arg0 + 0x92);
    return arg0;
}
