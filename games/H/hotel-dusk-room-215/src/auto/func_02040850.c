#include "m2c.h"

M2C_UNK func_020bda24();                            /* extern */
M2C_UNK func_020bdc70();                     /* extern */
M2C_UNK func_020c3780();  /* extern */

void func_02040850(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    func_020bda24();
    func_020bdc70(0xF);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0x236) << 0xE;
    func_020c3780(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x236) << 0xE;
    func_020c3780(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
    M2C_FIELD(arg0, u16 *, 0x236) = (u16) (M2C_FIELD(arg0, u16 *, 0x236) + 1);
}
