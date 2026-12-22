#include "m2c.h"

M2C_UNK func_020b4bcc();                /* extern */
s32 func_020befd8();                                /* extern */

void func_020b4cd4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020befd8();
    if (temp_r0 == 0) {
        return;
    }
    func_020b4bcc(temp_r0, arg0);
}
