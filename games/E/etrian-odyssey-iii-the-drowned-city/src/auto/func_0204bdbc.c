/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02036970();                          /* extern */
s32 func_02036d34();                                /* extern */

s32 func_0204bdbc(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = 0;
    temp_r0 = func_02036d34();
    func_02036970((u8) (temp_r0 - 1));
    if (temp_r0 > arg0) {
        var_r5 = 1;
    }
    return var_r5;
}
