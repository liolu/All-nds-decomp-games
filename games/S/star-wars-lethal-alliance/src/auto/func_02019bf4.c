#include "m2c.h"

M2C_UNK func_01ff9a18(); /* extern */
M2C_UNK func_01ff9a60();           /* extern */
M2C_UNK func_02002b80();                      /* extern */
M2C_UNK func_020c8774();                            /* extern */
extern M2C_UNK data_020da500;
extern M2C_UNK data_020da55c;

void *func_02019bf4(void *arg0) {
    M2C_UNK sp0;

    func_020c8774();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020da500;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020da55c;
    M2C_FIELD(arg0, s32 *, 0xBC)      = 0x1E;
    M2C_FIELD(arg0, s8 *, 0xC0)       = 3;
    M2C_FIELD(arg0, s8 *, 0xCC)       = 1;
    M2C_FIELD(arg0, s8 *, 0xCD)       = 0;
    M2C_FIELD(arg0, s8 *, 0xCE)       = 0;
    func_01ff9a18(&sp0, 0, 0);
    func_01ff9a60(arg0 + 0xD0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    func_02002b80(arg0 + 0xE0);
    return arg0;
}
