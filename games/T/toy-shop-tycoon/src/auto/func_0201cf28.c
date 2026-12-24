/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024b34();                      /* extern */
M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_020271bc();                            /* extern */
M2C_UNK func_0206e150();                            /* extern */
extern M2C_UNK data_0207b97c;

void *func_0201cf28(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207b97c;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_0206e150();
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_020271bc();
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_02024b34(arg0);
    func_020271a0(arg0);
    return arg0;
}
