/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0206d33c();          /* extern */
M2C_UNK func_ov001_020f2168();               /* extern */
M2C_UNK func_ov001_0211e0d8();      /* extern */

void func_ov001_0206e97c(void *arg0) {
    u16 temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r3;

    temp_r0 = *M2C_FIELD(arg0, u16 **, 4);
    if (temp_r0 != 0) {
        func_ov001_0206d33c(temp_r0, 0);
    }
    temp_r1                         = *M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(temp_r1, s16 *, 0x5A) = (s16) (M2C_FIELD(temp_r1, s16 *, 0x5A) - 1);
    temp_r1_2                       = *M2C_FIELD(arg0, void ***, 0);
    if (M2C_FIELD(temp_r1_2, s16 *, 0x5A) != 0) {
        return;
    }
    M2C_FIELD(temp_r1_2, s16 *, 0x5C) = 1;
    temp_r3                           = *M2C_FIELD(arg0, void ***, 0);
    func_ov001_0211e0d8(M2C_FIELD(temp_r3, u8 *, 0x61), M2C_FIELD(temp_r3, u8 *, 0x34), M2C_FIELD(temp_r3, s32 *, 0),
                        M2C_FIELD(temp_r3, s32 *, 4));
    func_ov001_020f2168(0x35);
}
