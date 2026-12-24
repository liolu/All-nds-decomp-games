#include "m2c.h"

M2C_UNK func_0204da1c();                /* extern */
M2C_UNK func_0204dcec();                         /* extern */

void func_0206d5f4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2AC);
    if (temp_r0 == 0) {
        return;
    }
    func_0204da1c(temp_r0, 0);
    func_0204dcec(M2C_FIELD(arg0, s32 *, 0x2AC));
    *(s32 *) 0x04000540 = 1;
}
