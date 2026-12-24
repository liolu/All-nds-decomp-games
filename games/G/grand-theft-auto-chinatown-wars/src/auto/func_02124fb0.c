/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02123818();                            /* extern */
s32 func_02124cf4();                           /* extern */
s32 func_02124ed4();                           /* extern */

s32 func_02124fb0(u32 *arg0) {
    u32 temp_r0;

    func_02123818();
    temp_r0 = *arg0;
    switch (temp_r0) {
        case 2:
        case 3:
            return func_02124cf4(arg0);
        case 0:
            return func_02124ed4(arg0);
        default:
        case 1:
            return 0;
    }
}
