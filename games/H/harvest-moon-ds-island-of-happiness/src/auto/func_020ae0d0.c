#include "m2c.h"

M2C_UNK func_0205efec();    /* extern */
M2C_UNK func_02060804();       /* extern */
M2C_UNK func_02061524();                    /* extern */
s32 func_020a4834();                             /* extern */
extern void *data_0216b7f4;

s32 func_020ae0d0(void *arg0) {
    func_02061524(arg0 + 0xE0, M2C_FIELD(M2C_FIELD(data_0216b7f4, void **, 0x154), s32 *, 0x7A4));
    func_02060804(arg0 + 0x9C, 3, 0);
    if (func_020a4834(M2C_FIELD(arg0, s32 *, 0x54)) == 0) {
        func_0205efec(arg0, 2, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x12C) = 1;
    return 0;
}
