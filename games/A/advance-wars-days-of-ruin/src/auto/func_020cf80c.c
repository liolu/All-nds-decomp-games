#include "m2c.h"

M2C_UNK func_020bc454();                            /* extern */
M2C_UNK func_020bcf6c();                            /* extern */
s32 func_020d4dd0();                                /* extern */

void func_020cf80c(void) {
    if (func_020d4dd0() == 0) {
        return;
    }
    func_020bc454();
    func_020bcf6c();
}
