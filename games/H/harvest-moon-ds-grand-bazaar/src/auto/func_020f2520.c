#include "m2c.h"

M2C_UNK func_020c5370();                      /* extern */
extern M2C_UNK data_0227e3f0;

void func_020f2520(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x1384) == 0) {
        return;
    }
    func_020c5370(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x1318);
}
