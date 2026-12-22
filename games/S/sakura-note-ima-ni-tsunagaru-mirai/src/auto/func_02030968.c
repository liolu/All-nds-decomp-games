#include "m2c.h"

s32 func_0202f650();                                /* extern */
M2C_UNK func_02030838();                  /* extern */
s32 func_02030960();                             /* extern */

void func_02030968(void) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = func_0202f650();
    sp0     = 0;
    if (func_02030960() != 0) {
        sp0 = func_02030960(temp_r4);
    }
    func_02030838(temp_r4, &sp0);
}
