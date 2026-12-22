/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020282fc();                            /* extern */
M2C_UNK func_0202e5a0();                            /* extern */
s32 func_0202edac();                       /* extern */
M2C_UNK func_0202ee6c(); /* extern */

void func_02027fd4(M2C_UNK arg0) {
    M2C_UNK sp14;
    s32 var_r4;

    func_0202ee6c(arg0, 0, 0, 0, 0, 3, 0, 0, 0x301);
    do {
        func_0202e5a0();
        func_020282fc();
    } while (func_0202edac(&sp14) != 0);
    var_r4 = 0;
    do {
        func_020282fc();
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
