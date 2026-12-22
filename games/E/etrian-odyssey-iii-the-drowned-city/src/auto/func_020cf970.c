/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020cef04();                              /* extern */
M2C_UNK func_020cf048();                      /* extern */
s32 func_020cf0cc();                                /* extern */
M2C_UNK func_020cf150();                      /* extern */

void func_020cf970(s32 arg0) {
    void *temp_r0;

    temp_r0                         = func_020cef04();
    M2C_FIELD(temp_r0, s32 *, 0x68) = arg0;
    if (func_020cf0cc() != 0) {
        func_020cf150(temp_r0);
    }
    func_020cf048(temp_r0);
}
