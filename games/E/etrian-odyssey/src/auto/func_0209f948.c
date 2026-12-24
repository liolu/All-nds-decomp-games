#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, s32);        /* extern */
void *func_0201dbc4(s32);                           /* extern */

void *func_0209f948(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0201dbc4(arg0 + 0x10);
    func_02007688(temp_r0, 0, arg0 + 0x10);
    M2C_FIELD(temp_r0, void **, 0) = (void *) (temp_r0 + 0x10);
    M2C_FIELD(temp_r0, s32 *, 4)   = arg0;
    return temp_r0;
}
