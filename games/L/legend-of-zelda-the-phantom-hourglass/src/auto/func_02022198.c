#include "m2c.h"

s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */
M2C_UNK func_020178a0();             /* extern */
void *func_020178dc();              /* extern */

void *func_02022198(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_0200ee4c();
    temp_r0 = func_020178dc(arg0, 0);
    if (temp_r0 != NULL) {
        func_020178a0(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_0200ee60(temp_r4);
    return temp_r0;
}
