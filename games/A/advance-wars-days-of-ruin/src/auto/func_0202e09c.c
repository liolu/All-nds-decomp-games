#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02029d7c();             /* extern */
void *func_02029ddc();              /* extern */

void *func_0202e09c(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_0200751c();
    temp_r0 = func_02029ddc(arg0, 0);
    if (temp_r0 != NULL) {
        func_02029d7c(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_02007530(temp_r4);
    return temp_r0;
}
