/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207e41c();                            /* extern */
s32 func_0207f814();                           /* extern */
s32 func_0207f9f4();                           /* extern */

s32 func_0207fad0(u32 *arg0) {
    u32 temp_r0;

    func_0207e41c();
    temp_r0 = *arg0;
    switch (temp_r0) {
        case 2:
        case 3:
            return func_0207f814(arg0);
        case 0:
            return func_0207f9f4(arg0);
        default:
        case 1:
            return 0;
    }
}
