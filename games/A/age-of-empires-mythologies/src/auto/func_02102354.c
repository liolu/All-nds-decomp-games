/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02100bbc();                            /* extern */
s32 func_02102098();                           /* extern */
s32 func_02102278();                           /* extern */

s32 func_02102354(u32 *arg0) {
    u32 temp_r0;

    func_02100bbc();
    temp_r0 = *arg0;
    switch (temp_r0) {
        case 2:
        case 3:
            return func_02102098(arg0);
        case 0:
            return func_02102278(arg0);
        default:
        case 1:
            return 0;
    }
}
