/* compiler: 1.2/b56 */
#include "m2c.h"

void func_0201f3b0(void *arg0) {
    M2C_UNK (*temp_r3)(s8, s8, s8);
    u8 temp_ip;
    u8 temp_lr;
    void *temp_r2;

    temp_lr = M2C_FIELD(arg0, u8 *, 0x51);
    temp_r2 = arg0 + temp_lr;
    temp_ip = M2C_FIELD(temp_r2, u8 *, 0x3A);
    temp_r3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (temp_ip << 5)), M2C_UNK(**)(s8, s8, s8), 0xC);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3((s8) temp_ip, (s8) temp_lr, M2C_FIELD(temp_r2, s8 *, 0x30));
}
