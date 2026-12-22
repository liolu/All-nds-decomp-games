/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
M2C_UNK func_0200879c();                     /* extern */

void func_020085dc(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02006f08();
    func_0200879c(arg1);
    func_02006f1c(temp_r4);
}
