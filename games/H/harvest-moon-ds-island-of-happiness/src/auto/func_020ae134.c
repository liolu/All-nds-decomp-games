#include "m2c.h"

s32 func_020477ec();                             /* extern */
M2C_UNK func_0205efec();    /* extern */
M2C_UNK func_0205fbc8(); /* extern */
M2C_UNK func_02060804();       /* extern */
s32 func_020a4834();                             /* extern */
M2C_UNK func_020acb48();             /* extern */
M2C_UNK func_020acc58();                      /* extern */
extern s32 data_02115210;

void func_020ae134(void *arg0) {
    func_02060804(arg0 + 0x9C, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x12C) != 0) {
        func_0205fbc8(arg0 + 0x5C, 0, M2C_FIELD(arg0, s32 *, 0x44), 0x96, 0);
        if (func_020a4834(M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
            func_0205efec(arg0, 1, 0);
        }
        if (func_020477ec(data_02115210) != 0) {
            func_020acc58(arg0);
            func_020acb48(arg0, 0);
        }
    }
    M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
}
