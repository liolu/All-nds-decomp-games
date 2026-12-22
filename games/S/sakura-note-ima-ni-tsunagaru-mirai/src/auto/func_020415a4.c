#include "m2c.h"

M2C_UNK func_0202d70c();                         /* extern */
s32 func_0202f650();                                /* extern */
M2C_UNK func_02041684();                            /* extern */

void func_020415a4(void) {
    s32 temp_r4;

    temp_r4 = func_0202f650();
    func_02041684();
    if (temp_r4 == 0) {
        return;
    }
    func_0202d70c(temp_r4);
}
