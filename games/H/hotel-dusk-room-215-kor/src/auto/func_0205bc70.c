#include "m2c.h"

M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020f4be8;
extern M2C_UNK data_020f4c00;
extern M2C_UNK func_0204ca0c;
extern M2C_UNK func_02054154;
extern M2C_UNK func_0205bd1c;
extern M2C_UNK func_0205bd30;

void *func_0205bc70(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4be8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020f4c00;
    func_020dbe14(arg0 + 0x40, 3, 0xC, &func_0205bd1c, &func_02054154);
    func_020dbe14(arg0 + 0x64, 3, 0xC, &func_0205bd30, &func_0204ca0c);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}
