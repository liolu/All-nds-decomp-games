#include "m2c.h"

M2C_UNK _ZdlPv();                         /* extern */
s32 func_0202f650();                                /* extern */
M2C_UNK func_02041684();                            /* extern */

void func_020415a4(void) {
    s32 temp_r4;

    temp_r4 = func_0202f650();
    func_02041684();
    if (temp_r4 == 0) {
        return;
    }
    _ZdlPv(temp_r4);
}
