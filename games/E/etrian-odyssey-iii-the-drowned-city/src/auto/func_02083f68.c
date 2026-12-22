/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02083ca4();                                /* extern */
M2C_UNK func_02083d34();                            /* extern */
M2C_UNK func_02083db4();                            /* extern */
s32 func_02083e1c();                             /* extern */
s32 func_02083e54();                                /* extern */
s32 func_02083e74();                             /* extern */
M2C_UNK func_02084978();                     /* extern */

s32 func_02083f68(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_02083ca4();
    func_02083d34();
    if (func_02083e54() == 1) {
        return 0;
    }
    if (func_02083e1c(temp_r4) == 1) {
        temp_r4_2 = func_02083e74(temp_r4);
        func_02083db4();
        if (temp_r4_2 != 0) {
            func_02084978(0);
        }
    }
    return 0;
}
