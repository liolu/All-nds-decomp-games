#include "m2c.h"

M2C_UNK func_0204b5f0();                      /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea5b0;
extern M2C_UNK data_020f3b2c;
extern M2C_UNK data_020f3b5c;
extern M2C_UNK func_0200e780;
extern M2C_UNK func_02044e6c;
extern M2C_UNK func_02044e70;
extern M2C_UNK func_02044e84;

void *func_02044dc4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea5b0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3b2c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f3b5c;
    func_020db9c0(arg0 + 0x2C8, 0x10, 0x10, &func_02044e6c, &func_0200e780);
    func_020db9c0(arg0 + 0x3C8, 0x10, 0xC, &func_02044e70, &func_02044e84);
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    func_0204b5f0(arg0 + 0x4AC);
    return arg0;
}
