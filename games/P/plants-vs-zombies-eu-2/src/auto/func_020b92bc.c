/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0200bed8();                            /* extern */
s32 func_0200bf4c();                       /* extern */
M2C_UNK func_0200bfe0();                   /* extern */
M2C_UNK func_020b9304();                            /* extern */

void func_020b92bc(void) {
    M2C_UNK sp0;

    func_0200bed8();
    if (func_0200bf4c(&sp0) != 0) {
        func_0200bfe0(&sp0);
    }
    func_020b9304();
}
