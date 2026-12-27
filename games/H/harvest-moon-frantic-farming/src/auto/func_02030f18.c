#include "m2c.h"

M2C_UNK func_0202c2f8();             /* extern */
void *func_020308cc();                              /* extern */
s32 func_02030940();       /* extern */

s32 func_02030f18(void) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = func_020308cc();
    if (func_02030940(2, 7, 8) != 0) {
        return 0;
    }
    func_0202c2f8(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r1 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r1, s32 *, 0xC) == 1) {
        return 0;
    }
    func_0202c2f8(temp_r1 + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
