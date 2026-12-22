#include "m2c.h"

M2C_UNK func_020303f4();    /* extern */
M2C_UNK func_020306d8();    /* extern */
M2C_UNK func_020307ac();                      /* extern */

void func_0207ee14(void *arg0) {
    void *temp_r4;

    temp_r4                      = M2C_FIELD(arg0, void **, 0x158);
    M2C_FIELD(arg0, s16 *, 0x1A) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_020306d8(arg0, 0, 0);
    func_020307ac(arg0);
    func_020303f4(temp_r4, 2, 0);
    M2C_FIELD(temp_r4, s8 *, 0x72) = 0;
}
