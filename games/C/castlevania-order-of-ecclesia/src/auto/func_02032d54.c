#include "m2c.h"

M2C_UNK func_0200bbe0();                      /* extern */
s32 func_0200bec0();                     /* extern */
s32 func_0200c04c();            /* extern */
void *func_02032fb4();                              /* extern */
s32 func_02033204();                         /* extern */

s32 func_02032d54(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_02032fb4();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r4 = func_02033204(arg0);
    func_0200bbe0(temp_r0);
    if (func_0200bec0(temp_r0, temp_r4) == 0) {
        return 0;
    }
    if (func_0200c04c(temp_r0, arg1, M2C_FIELD(temp_r0, s32 *, 0x28) - M2C_FIELD(temp_r0, s32 *, 0x24)) != -1) {
        return 1;
    }
    return 0;
}
