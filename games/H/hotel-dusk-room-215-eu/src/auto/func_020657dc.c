#include "m2c.h"

M2C_UNK func_020bfac8();                            /* extern */
M2C_UNK func_020bfd14();                     /* extern */
M2C_UNK func_020c5928();  /* extern */

void func_020657dc(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    func_020bfac8();
    func_020bfd14(0xF);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0x2A2) << 0xE;
    func_020c5928(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x2A2) << 0xE;
    func_020c5928(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
    M2C_FIELD(arg0, u16 *, 0x2A2) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A2) + 1);
}
