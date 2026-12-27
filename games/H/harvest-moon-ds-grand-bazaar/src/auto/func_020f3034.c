#include "m2c.h"

M2C_UNK func_020c5b90();                         /* extern */
M2C_UNK func_020c5c14();                      /* extern */
extern M2C_UNK data_0227e3f0;

void func_020f3034(s32 arg0) {
    func_020c5b90(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x1004) = arg0;
    func_020c5c14(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
}
