/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204a6e8();                            /* extern */
M2C_UNK func_ov001_021494d0(); /* extern */
M2C_UNK func_ov001_02149578(); /* extern */

s32 func_ov001_02145b50(M2C_UNK arg0) {
    s16 var_r6;

    func_0204a6e8();
    var_r6 = 0;
    func_ov001_021494d0(arg0, 0, 7);
    do {
        func_ov001_02149578(arg0, 0, 7, var_r6);
        var_r6 += 1;
    } while ((s32) var_r6 < 5);
    return 1;
}
