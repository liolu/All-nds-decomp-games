#include "m2c.h"

M2C_UNK func_02027f9c();                            /* extern */
extern M2C_UNK data_021062dc;
extern M2C_UNK data_0210f388;
extern M2C_UNK func_02058c64;
extern M2C_UNK func_02059598;
extern M2C_UNK func_0205bd84;

void func_020569a8(void) {
    func_02027f9c();
    M2C_FIELD(&data_021062dc, M2C_UNK **, 0x50) = &func_0205bd84;
    M2C_FIELD(&data_021062dc, M2C_UNK **, 0x48) = &func_02058c64;
    M2C_FIELD(&data_021062dc, M2C_UNK **, 0x44) = &func_02059598;
    M2C_FIELD(&data_0210f388, s8 *, 1)          = 0x10;
}
