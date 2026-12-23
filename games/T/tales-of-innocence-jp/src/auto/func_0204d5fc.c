/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204e11c();                 /* extern */
void *func_0204e158();                      /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */

void *func_0204d5fc(s32 arg0) {
    s32 temp_r6;
    void *temp_r0;
    void *temp_r2;

    temp_r6 = func_020587c4();
    temp_r0 = func_0204e158(arg0, 0);
    if (temp_r0 != NULL) {
        func_0204e11c(arg0, temp_r0);
        temp_r2                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r2, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x11C) - 1);
    }
    func_020587d8(temp_r6);
    return temp_r0;
}
