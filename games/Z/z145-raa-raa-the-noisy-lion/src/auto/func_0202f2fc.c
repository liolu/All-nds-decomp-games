/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020f10();                         /* extern */
s32 func_0202f020();                                /* extern */
M2C_UNK func_0202f278();                /* extern */

s32 func_0202f2fc(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_02020f10(0x58);
    if (var_r4 != 0) {
        var_r4 = func_0202f020();
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_0202f278(arg0, var_r4);
    return var_r4;
}
