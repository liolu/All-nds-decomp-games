#include "m2c.h"

M2C_UNK func_0205efec();    /* extern */
M2C_UNK func_0205fbc8(); /* extern */
M2C_UNK func_02060804();       /* extern */
s32 func_020a4834();                             /* extern */

void func_020a9980(void *arg0) {
    func_02060804(arg0 + 0x9C, 0, 0);
    func_0205fbc8(arg0 + 0x5C, 0, M2C_FIELD(arg0, s32 *, 0x44), 0x96, 0);
    if (func_020a4834(M2C_FIELD(arg0, s32 *, 0x54)) != 0) {
        return;
    }
    func_0205efec(arg0, 1, 0);
}
