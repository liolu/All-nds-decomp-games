/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201a790();                            /* extern */
M2C_UNK func_0201d1c0();                   /* extern */
s32 func_020342ac();                             /* extern */
extern M2C_UNK data_020e2800;

s32 func_0203f61c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020342ac(arg1 * 0x24);
    if (temp_r0 == 0) {
        func_0201d1c0(&data_020e2800);
        func_0201a790();
    }
    return temp_r0;
}
