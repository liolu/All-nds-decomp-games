#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_02002234();                                /* extern */
M2C_UNK func_02002ab0();                            /* extern */

void func_02002200(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        func_02002ab0();
        return;
    }
    if (func_02002234() != 0) {
        return;
    }
    func_02001178(9);
}
