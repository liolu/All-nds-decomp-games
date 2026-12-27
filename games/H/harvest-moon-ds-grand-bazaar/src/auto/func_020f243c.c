#include "m2c.h"

M2C_UNK func_020c5370();                      /* extern */
M2C_UNK func_020c5b90();                         /* extern */
M2C_UNK func_020c5c14();                      /* extern */
M2C_UNK func_020f390c();                            /* extern */
extern M2C_UNK data_0227e3f0;

void func_020f243c(void) {
    if (M2C_FIELD(&data_0227e3f0, void **, 8) == NULL) {
        return;
    }
    func_020c5b90(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x13F0) = 1;
    func_020c5c14(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
    if (M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x1314) != 0) {
        func_020f390c();
    }
    if (M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x1384) == 0) {
        return;
    }
    func_020c5370(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x1318);
}
