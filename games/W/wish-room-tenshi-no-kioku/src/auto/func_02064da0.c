#include "m2c.h"

M2C_UNK func_020bdd10();                            /* extern */
M2C_UNK func_020bdf5c();                     /* extern */
M2C_UNK func_020c3a6c();  /* extern */

void func_02064da0(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    func_020bdd10();
    func_020bdf5c(0xF);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0x2A2) << 0xE;
    func_020c3a6c(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x2A2) << 0xE;
    func_020c3a6c(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
    M2C_FIELD(arg0, u16 *, 0x2A2) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A2) + 1);
}
