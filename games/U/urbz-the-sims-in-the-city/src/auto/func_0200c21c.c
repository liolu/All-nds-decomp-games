/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204d9ec();                        /* extern */
M2C_UNK func_0209757c();                    /* extern */
extern M2C_UNK data_02122750;

void func_0200c21c(void) {
    s32 var_r2;

    if (func_0204d9ec(M2C_FIELD(&data_02122750, s32 *, 0xC), 0x51E) < 0) {
        var_r2 = 0 - func_0204d9ec(M2C_FIELD(&data_02122750, s32 *, 0xC), 0x51E);
    } else {
        var_r2 = func_0204d9ec(M2C_FIELD(&data_02122750, s32 *, 0xC), 0x51E);
    }
    func_0209757c(M2C_FIELD(&data_02122750, s32 *, 4), var_r2 + 0x1770);
}
