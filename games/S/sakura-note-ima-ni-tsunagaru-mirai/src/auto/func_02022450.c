#include "m2c.h"

s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
M2C_UNK func_020178a4();             /* extern */
void *func_02017904();              /* extern */

void *func_02022450(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_0200e9a4();
    temp_r0 = func_02017904(arg0, 0);
    if (temp_r0 != NULL) {
        func_020178a4(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_0200e9b8(temp_r4);
    return temp_r0;
}
