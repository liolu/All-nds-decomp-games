#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 *func_02076354();                               /* extern */
M2C_UNK func_020b3810(s32, M2C_UNK);                /* extern */

void func_02089718(M2C_UNK arg0) {
    s32 *temp_r0;

    temp_r0 = func_02076354();
    if (*temp_r0 == 0) {
        func_02006c74();
    }
    func_020b3810(*temp_r0, arg0);
}
