#include "m2c.h"

M2C_UNK func_020995d8(s32, M2C_UNK);                /* extern */
M2C_UNK func_02099784();                            /* extern */
s32 func_02099988();                                /* extern */

void func_02099b00(M2C_UNK arg0) {
    s32 temp_r0;

    func_02099784();
    temp_r0 = func_02099988();
    if (temp_r0 == 0) {
        return;
    }
    func_020995d8(temp_r0, arg0);
}
