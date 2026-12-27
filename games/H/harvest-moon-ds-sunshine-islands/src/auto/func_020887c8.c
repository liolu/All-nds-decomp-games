#include "m2c.h"

M2C_UNK func_020868a8(); /* extern */
M2C_UNK func_020868ec();                     /* extern */
M2C_UNK func_02086a0c();            /* extern */
M2C_UNK func_02086c00();            /* extern */
s32 func_02086c50();                         /* extern */
M2C_UNK func_02088fe8();            /* extern */
M2C_UNK func_0208966c();                            /* extern */

void func_020887c8(M2C_UNK arg0, M2C_UNK arg1) {
    func_02086c00(arg0, 1);
    func_02086a0c(arg0, 4);
    func_02088fe8(arg0, arg1);
    func_020868a8(arg0, 0x10, arg1, 1);
    func_020868ec(arg0);
    if (func_02086c50(arg0) == 0) {
        return;
    }
    func_0208966c();
}
