#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_02001334();                                /* extern */

void func_020012fc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        func_02001178(9);
        return;
    }
    if (func_02001334() != 0) {
        return;
    }
    func_02001178(9);
}
