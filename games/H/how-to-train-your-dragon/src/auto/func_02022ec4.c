/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022efc();                         /* extern */
M2C_UNK func_02022f08();                         /* extern */
M2C_UNK func_02023fa8();                            /* extern */
s32 func_020241d8();                             /* extern */

void func_02022ec4(s32 arg0) {
    func_02023fa8();
    if (func_020241d8(arg0) == 0) {
        func_02022efc(arg0);
        return;
    }
    func_02022f08(arg0);
}
