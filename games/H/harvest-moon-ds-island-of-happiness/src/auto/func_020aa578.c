#include "m2c.h"

M2C_UNK func_02060768();     /* extern */
M2C_UNK func_02060804();    /* extern */
M2C_UNK func_02060f04();              /* extern */
M2C_UNK func_020855b0();             /* extern */
M2C_UNK func_020aca84(); /* extern */
extern M2C_UNK data_020dadc8;

void *func_020aa578(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_020aca84(arg0, 0x11, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dadc8;
    func_02060f04(arg0 + 0x104, arg0);
    M2C_FIELD(arg0, s32 *, 0x114) = arg3;
    M2C_FIELD(arg0, s8 *, 0x118)  = 0;
    func_02060768(arg0 + 0x9C, 0, arg0 + 0xD8);
    func_02060768(arg0 + 0x9C, 1, arg0 + 0x104);
    func_02060768(arg0 + 0x9C, 3, arg0 + 0xE0);
    func_02060804(arg0 + 0x9C, 0, 0);
    if (arg2 < -0x6E000) {
        func_020855b0(arg0, 0);
    } else if (arg2 > 0xA0000) {
        func_020855b0(arg0, 4);
    }
    return arg0;
}
