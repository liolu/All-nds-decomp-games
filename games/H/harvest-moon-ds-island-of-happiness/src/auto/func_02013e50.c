#include "m2c.h"

M2C_UNK func_02000dec();             /* extern */
void *func_02000e4c();              /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */

void *func_02013e50(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r1;

    temp_r4 = func_0201c04c();
    temp_r0 = func_02000e4c(arg0, 0);
    if (temp_r0 != NULL) {
        func_02000dec(arg0, temp_r0);
        temp_r1                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r1, s32 *, 0x11C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x11C) - 1);
    }
    func_0201c060(temp_r4);
    return temp_r0;
}
