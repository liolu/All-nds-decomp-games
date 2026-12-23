/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018e4c();                            /* extern */
M2C_UNK func_0201a780();                            /* extern */
s32 func_02021f94();                                /* extern */
u32 func_02022038();                                /* extern */

s32 func_0206b614(void) {
    s32 temp_r0;
    u32 temp_r0_2;

    func_02018e4c();
    func_0201a780();
    temp_r0 = func_02021f94();
    if (temp_r0 == 0) {
        return 0;
    }
    func_02018e4c();
    func_0201a780();
    temp_r0_2 = func_02022038();
    switch (temp_r0_2) {
        default:
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
            return 0;
        case 1:
            return temp_r0;
    }
}
