#include "m2c.h"

M2C_UNK func_0208034c();                         /* extern */
M2C_UNK func_02080554();                 /* extern */
M2C_UNK func_020805e4();                /* extern */
M2C_UNK func_02080d48();                            /* extern */
M2C_UNK func_02081524();                         /* extern */
M2C_UNK func_020815d0();                            /* extern */

void func_020a2d2c(s32 *arg0) {
    s32 sp4;
    u8 sp0;

    func_02080554(arg0, &sp0);
    if (sp0 != 0) {
        func_020805e4(arg0, &sp4);
        func_020815d0();
        func_02081524(*arg0);
        func_0208034c(sp4);
        return;
    }
    func_02080d48();
}
