#include "m2c.h"

M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_020ea5b0;
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020f4840;
extern M2C_UNK data_020f4858;
extern M2C_UNK func_0204c110;
extern M2C_UNK func_0205380c;
extern M2C_UNK func_0205b3c4;
extern M2C_UNK func_0205b3d8;

void *func_0205b318(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea5b0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4840;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020f4858;
    func_020db9c0(arg0 + 0x40, 3, 0xC, &func_0205b3c4, &func_0205380c);
    func_020db9c0(arg0 + 0x64, 3, 0xC, &func_0205b3d8, &func_0204c110);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}
