#include "m2c.h"

M2C_UNK func_0205cd1c(s32, M2C_UNK);                /* extern */
s32 *func_02076354();                               /* extern */
M2C_UNK func_0207821c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020782b4(s32);                         /* extern */

void func_0207845c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_02076354();
    if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
        func_0207821c(arg0, arg1);
        func_0205cd1c(*temp_r0, 1);
        func_020782b4(*temp_r0);
    }
}
