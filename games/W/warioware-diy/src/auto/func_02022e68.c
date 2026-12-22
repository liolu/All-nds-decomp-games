/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
s32 func_02022f04();                            /* extern */
M2C_UNK func_02023130();               /* extern */

void func_02022e68(u8 *arg0) {
    if (*arg0 == 0) {
        func_02020b8c(0xC61);
    }
    if (func_02022f04(arg0) == 0) {
        func_02020b8c(0xC63);
    }
    if (func_02022f04(arg0) == 0) {
        return;
    }
    func_02023130(arg0, 1);
}
