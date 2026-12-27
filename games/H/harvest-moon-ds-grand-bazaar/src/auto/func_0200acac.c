#include "m2c.h"

s32 func_0200a79c();                             /* extern */
M2C_UNK func_0200a858();                            /* extern */
M2C_UNK func_0200a8ac();                            /* extern */
M2C_UNK func_020bb704();         /* extern */
M2C_UNK func_020c5e0c();                    /* extern */
extern M2C_UNK data_0215638c;

s32 func_0200acac(void) {
    s32 temp_r0;
    s32 temp_r5;

    func_0200a858();
    temp_r5 = M2C_FIELD(&data_0215638c, s32 *, 0x28) - M2C_FIELD(&data_0215638c, s32 *, 0x24);
    temp_r0 = func_0200a79c(temp_r5);
    func_020bb704(&data_0215638c, temp_r0, temp_r5);
    func_0200a8ac();
    func_020c5e0c(temp_r0, temp_r5);
    return temp_r0;
}
