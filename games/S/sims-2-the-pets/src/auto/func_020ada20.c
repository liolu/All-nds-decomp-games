/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d7260();                    /* extern */
s32 func_020d7724();                                /* extern */
s32 func_020d7734();                                /* extern */

void func_020ada20(s32 arg0, s32 *arg1) {
    s32 temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 != 0) {
        if (arg0 != 0) {
            func_020d7260(func_020d7734(), temp_r4);
        } else {
            func_020d7260(func_020d7724(), temp_r4);
        }
    }
    *arg1 = 0;
}
