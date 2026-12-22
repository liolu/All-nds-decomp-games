/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011194();              /* extern */
M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
M2C_UNK func_020c6b0c();                            /* extern */
M2C_UNK func_020c6b78_unk();                        /* extern */
extern M2C_UNK func_020c62a4;

void func_020c6244(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        func_020c6b78_unk();
        return;
    }
    func_020c520c(3);
    var_r4 = 0;
    if (func_02011194(&func_020c62a4, 0) == 2) {
        var_r4 = 1;
    } else {
        func_020c5284();
        func_020c6b0c();
    }
    if (var_r4 != 0) {
        return;
    }
    func_020c520c(9);
}
