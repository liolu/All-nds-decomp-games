/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02037204();                                /* extern */
M2C_UNK func_02039388();                /* extern */

void func_0203a4f4(void *arg0) {
    s8 temp_r3;
    u8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (func_02037204() != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, volatile u8 *, 1);
    if ((u32) temp_r0 < 2U) {
        M2C_FIELD(temp_r4, volatile u8 *, 1) = (u8) (temp_r0 + 1);
        return;
    }
    temp_r3 = M2C_FIELD(temp_r4, volatile s8 *, 0);
    if ((s32) temp_r3 > 0) {
        *(s32 *) 0x04000014 = 0x01FF0000 & ((temp_r3 * M2C_FIELD(temp_r4, volatile u8 *, 2)) << 0x10);
        func_02039388(0, (s16) (M2C_FIELD(temp_r4, volatile u8 *, 2) * 2));
    } else {
        *(M2C_UNK *) 0x04000014 = (s32) (0x01FF0000 & ((temp_r3 * M2C_FIELD(temp_r4, volatile u8 *, 2)) << 0x10));
        func_02039388(0, (s16) M2C_FIELD(temp_r4, volatile u8 *, 2));
    }
    M2C_FIELD(temp_r4, volatile s8 *, 0) = (s8) (M2C_FIELD(temp_r4, volatile s8 *, 0) * -1);
    M2C_FIELD(temp_r4, volatile u8 *, 1) = 0U;
}
