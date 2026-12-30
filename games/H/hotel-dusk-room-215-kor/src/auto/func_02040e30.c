#include "m2c.h"

M2C_UNK func_020bf6f4();                            /* extern */
M2C_UNK func_020bf4bc();                     /* extern */
M2C_UNK func_020c3260();  /* extern */

void func_02040e30(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    func_020bf6f4();
    func_020bf4bc(0xF);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0x236) << 0xE;
    func_020c3260(0, temp_r2 + 0x06840000, temp_r2 + 0x06800000, 0x4000);
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x236) << 0xE;
    func_020c3260(0, temp_r2_2 + 0x06860000, temp_r2_2 + 0x06820000, 0x4000);
    M2C_FIELD(arg0, u16 *, 0x236) = (u16) (M2C_FIELD(arg0, u16 *, 0x236) + 1);
}
