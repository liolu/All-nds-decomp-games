#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_02130e68();             /* extern */
void *func_02130ec8();              /* extern */

void *func_02136c5c(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_020c6aa8();
    temp_r0 = func_02130ec8(arg0, 0);
    if (temp_r0 != NULL) {
        func_02130e68(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_020c6abc(temp_r4);
    return temp_r0;
}
