/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
M2C_UNK func_020315ec();                     /* extern */

void func_02031658(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200528c();
    func_020315ec(arg0);
    func_020052a0(temp_r4);
}
