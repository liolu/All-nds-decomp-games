/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011194();              /* extern */
M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
M2C_UNK func_020c6af8();                            /* extern */
M2C_UNK func_020c6b64_unk();                        /* extern */
extern M2C_UNK func_020c6290;

void func_020c6230(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5270();
        func_020c6b64_unk();
        return;
    }
    func_020c51f8(3);
    var_r4 = 0;
    if (func_02011194(&func_020c6290, 0) == 2) {
        var_r4 = 1;
    } else {
        func_020c5270();
        func_020c6af8();
    }
    if (var_r4 != 0) {
        return;
    }
    func_020c51f8(9);
}
