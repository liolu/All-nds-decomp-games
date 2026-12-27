#include "m2c.h"

M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
s32 func_020e9270();                                /* extern */
M2C_UNK func_020e9b0c();                            /* extern */

void func_020e923c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        func_020e9b0c();
        return;
    }
    if (func_020e9270() != 0) {
        return;
    }
    func_020e8b00(9);
}
