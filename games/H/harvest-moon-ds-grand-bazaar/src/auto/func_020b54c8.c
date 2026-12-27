#include "m2c.h"

void *func_020b4e0c();                              /* extern */
s32 func_020b4e80();       /* extern */
M2C_UNK func_020c5dd4();             /* extern */

s32 func_020b54c8(void) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = func_020b4e0c();
    if (func_020b4e80(2, 7, 8) != 0) {
        return 0;
    }
    func_020c5dd4(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r1 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r1, s32 *, 0xC) == 1) {
        return 0;
    }
    func_020c5dd4(temp_r1 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
