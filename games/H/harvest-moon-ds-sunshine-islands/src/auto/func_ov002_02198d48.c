#include "m2c.h"

s32 func_020594d0();                          /* extern */
s32 func_02059560();                                /* extern */
s32 func_02080408();                          /* extern */
M2C_UNK func_ov002_02198f90();                /* extern */

void func_ov002_02198d48(void *arg0) {
    if ((func_02059560() == 0) && (func_020594d0(arg0) == 0)) {
        return;
    }
    if (func_02080408(arg0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1E) == 0) {
        return;
    }
    func_ov002_02198f90(arg0);
}
