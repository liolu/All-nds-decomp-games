#include "m2c.h"

s32 func_020594d0();                          /* extern */
s32 func_02059560();                          /* extern */
s32 func_02080408();                          /* extern */
M2C_UNK func_020858b0();                      /* extern */
s32 func_0208b78c();                                /* extern */
s32 func_0208c724();                    /* extern */

void func_02085668(void *arg0) {
    if (func_0208c724(func_0208b78c(), 1) == 0) {
        if ((func_02059560(arg0) == 0) && (func_020594d0(arg0) == 0)) {
            return;
        }
        if (func_02080408(arg0) != 0) {
            return;
        }
        func_020858b0(arg0);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x1E) = 0x18U;
    if (func_02080408(arg0) != 0) {
        return;
    }
    func_020858b0(arg0);
}
