#include "m2c.h"

s32 func_02035948();                         /* extern */
s32 func_02062f9c();                         /* extern */
s32 func_02062fb4();                                /* extern */
M2C_UNK func_02062fe8();       /* extern */
M2C_UNK func_02063084();            /* extern */

void func_020627d4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02062fb4() != 0) {
        func_02063084(arg0, arg1);
        return;
    }
    if (func_02035948(0x19) == 0) {
        return;
    }
    func_02062fe8(arg0, func_02062f9c(arg0), arg1);
}
