/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_020b1424();                            /* extern */
M2C_UNK func_020b980c();                      /* extern */
M2C_UNK func_020d5664();                         /* extern */

void func_020ba488(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0206d6a0();
    func_020b980c(arg0);
    func_0201db4c(M2C_FIELD(arg0, s32 *, 0x230));
    var_r4 = 0;
    do {
        func_0201db4c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x234));
        var_r4 += 1;
    } while (var_r4 < 4);
    func_020d5664(M2C_FIELD(arg0, s32 *, 0xC));
    func_020b1424();
    func_02035f40(func_0201b55c(), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
