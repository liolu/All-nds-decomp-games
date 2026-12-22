/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201a790();                            /* extern */
M2C_UNK func_0201d1c0();                   /* extern */
s32 func_020342ac();                             /* extern */
extern M2C_UNK data_020e2818;

s32 func_020414e4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020342ac(arg1 * 2);
    if (temp_r0 == 0) {
        func_0201d1c0(&data_020e2818);
        func_0201a790();
    }
    return temp_r0;
}
