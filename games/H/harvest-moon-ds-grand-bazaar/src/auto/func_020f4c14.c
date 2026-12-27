#include "m2c.h"

M2C_UNK func_020c5370();                      /* extern */
M2C_UNK func_020f243c();                            /* extern */
M2C_UNK func_020f390c();                            /* extern */
extern M2C_UNK data_0227e414;

void func_020f4c14(void) {
    if (M2C_FIELD(&data_0227e414, void **, 0) == NULL) {
        return;
    }
    if (M2C_FIELD(&data_0227e414, s32 *, 0x14) != 0) {
        func_020f390c();
    }
    func_020f243c();
    if (M2C_FIELD(M2C_FIELD(&data_0227e414, void **, 0), s32 *, 0x1188) != 0) {
        func_020c5370(M2C_FIELD(&data_0227e414, void **, 0) + 0x111C);
    }
    M2C_FIELD(M2C_FIELD(&data_0227e414, void **, 0), s32 *, 0x1004) = -7;
}
