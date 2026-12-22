#include "m2c.h"

M2C_UNK func_01ff9508();                      /* extern */
M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_02002f38();                            /* extern */
extern M2C_UNK data_020da02c;
extern M2C_UNK data_020da088;

void *func_0200d1dc(void *arg0) {
    func_02002f38();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020da02c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020da088;
    M2C_FIELD(arg0, s32 *, 0x144)     = 0;
    M2C_FIELD(arg0, s32 *, 0x148)     = 0;
    M2C_FIELD(arg0, s8 *, 0x14C)      = 0;
    M2C_FIELD(arg0, s8 *, 0x154)      = 1;
    M2C_FIELD(arg0, s8 *, 0x159)      = 0;
    M2C_FIELD(arg0, s8 *, 0x164)      = 0;
    func_01ff9b18(arg0 + 0x268);
    func_01ff9b18(arg0 + 0x278);
    func_01ff9508(arg0 + 0x298);
    func_01ff9508(arg0 + 0x2A0);
    func_01ff9508(arg0 + 0x2A8);
    func_01ff9508(arg0 + 0x2C4);
    func_01ff9508(arg0 + 0x2D0);
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    return arg0;
}
