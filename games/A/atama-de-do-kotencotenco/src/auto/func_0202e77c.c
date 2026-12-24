#include "m2c.h"

M2C_UNK func_020208f0(void *, s32);                 /* extern */
M2C_UNK func_02020920(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202e728();                            /* extern */

void func_0202e77c(void *arg0, s32 arg1) {
    void *temp_r0;

    func_0202e728();
    if (M2C_FIELD(arg0, s32 *, 0x168) == arg1) {
        return;
    }
    func_020208f0(arg0 + 4, arg1);
    if (arg1 == 1) {
        func_02020920(arg0 + 4, 0x46);
        return;
    }
    temp_r0 = arg0 + 4;
    if (arg1 == 3) {
        func_02020920(temp_r0, 0x5A);
        return;
    }
    func_02020920(temp_r0, 0x6E);
}
