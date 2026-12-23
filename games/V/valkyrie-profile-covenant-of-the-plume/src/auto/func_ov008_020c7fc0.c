#include "m2c.h"

M2C_UNK func_02067800();            /* extern */
s32 func_02067884();                /* extern */

void func_ov008_020c7fc0(void) {
    if (func_02067884(1, 1) != 0) {
        return;
    }
    func_02067800(1, 1);
}
