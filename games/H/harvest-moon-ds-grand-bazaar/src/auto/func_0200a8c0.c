#include "m2c.h"

s32 *func_0200a79c();                            /* extern */
M2C_UNK func_0200a858();                            /* extern */
M2C_UNK func_0200a8ac();                            /* extern */
M2C_UNK func_020bb704();       /* extern */
M2C_UNK func_020bb714();     /* extern */
M2C_UNK func_020c5e0c();                  /* extern */
extern M2C_UNK data_0215638c;

s32 *func_0200a8c0(s32 arg0, s32 arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *temp_r0;

    func_0200a858();
    func_020bb704(&data_0215638c, &sp8, 4);
    func_020bb714(&data_0215638c, (arg1 * 8) + 4, 0);
    func_020bb704(&data_0215638c, &sp4, 4);
    func_020bb704(&data_0215638c, &sp0, 4);
    func_020bb714(&data_0215638c, sp4 + ((sp8 * 8) + 4), 0);
    temp_r0 = func_0200a79c(sp0);
    func_020bb704(&data_0215638c, temp_r0, sp0);
    func_0200a8ac();
    func_020c5e0c(temp_r0, sp0);
    return temp_r0;
}
