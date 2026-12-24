/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s8);                     /* extern */

void func_02007118(void *arg0) {
    u8 temp_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    temp_r2 = M2C_FIELD(temp_r4, u8 *, 3);
    if ((u32) temp_r2 < (u32) M2C_FIELD(temp_r4, u8 *, 2)) {
        M2C_FIELD(temp_r4, u8 *, 3) = (u8) (temp_r2 + 1);
        return;
    }
    M2C_FIELD(temp_r4, s8 *, 0) = (s8) (M2C_FIELD(temp_r4, s8 *, 0) - M2C_FIELD(temp_r4, u8 *, 1));
    M2C_FIELD(temp_r4, u8 *, 3) = 0U;
    if ((s32) M2C_FIELD(temp_r4, s8 *, 0) <= -0x10) {
        M2C_FIELD(temp_r4, s8 *, 0)  = -0x10;
        M2C_FIELD(arg0, s16 *, 0x20) = 1;
    }
    func_020a4c94(0x0400006C, M2C_FIELD(temp_r4, s8 *, 0));
    func_020a4c94(0x0400106C, M2C_FIELD(temp_r4, s8 *, 0));
}
