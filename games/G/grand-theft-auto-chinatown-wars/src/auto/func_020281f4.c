/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
void *func_020280a8();                              /* extern */

void func_020281f4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020280a8();
    if (temp_r0 != NULL) {
        func_01ff80c4(temp_r0 + 0x3C, arg2);
        M2C_FIELD(temp_r0, s8 *, 0x46) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x47) = 0;
    }
}
