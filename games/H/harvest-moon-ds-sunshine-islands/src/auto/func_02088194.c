#include "m2c.h"

s32 func_02088200();                         /* extern */
s32 func_02088230();                    /* extern */
M2C_UNK func_02089038(); /* extern */
s32 func_0208a4ec();                         /* extern */

void func_02088194(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    temp_r4 = func_02088200(arg3);
    func_02089038(arg0, arg1, arg2, arg3, temp_r4, func_02088230(arg3, func_0208a4ec(arg1)), 6, 1);
}
