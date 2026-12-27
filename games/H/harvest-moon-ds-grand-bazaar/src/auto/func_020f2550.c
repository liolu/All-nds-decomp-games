#include "m2c.h"

M2C_UNK func_020c5b90();                         /* extern */
M2C_UNK func_020c5c14();                         /* extern */
extern M2C_UNK data_0227e3f0;

s32 func_020f2550(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_0227e3f0, void **, 8) == NULL) {
        return 0x16;
    }
    func_020c5b90(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x1004);
    func_020c5c14(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
    return temp_r4;
}
