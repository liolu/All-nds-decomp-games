#include "m2c.h"

M2C_UNK func_0205e238();                            /* extern */
M2C_UNK func_020613b4();              /* extern */
M2C_UNK func_020acc70();                 /* extern */
extern M2C_UNK data_020db498;

void *func_020aca40(void *arg0) {
    func_0205e238();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db498;
    func_020acc70(arg0 + 0xD8, arg0);
    func_020613b4(arg0 + 0xE0, arg0);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s8 *, 0x100) = 0;
    return arg0;
}
