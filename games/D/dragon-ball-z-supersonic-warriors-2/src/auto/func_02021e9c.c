/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d600c;

void *func_02021e9c(void) {
    s32 temp_r3;
    u8 var_lr;
    void *temp_r2;

    var_lr = 0;
loop_1:
    temp_r3 = var_lr * 0x164;
    temp_r2 = data_020d600c + temp_r3;
    if (M2C_FIELD(temp_r2, u8 *, 4) == 0) {
        M2C_FIELD(temp_r2, u8 *, 4)             = 1U;
        M2C_FIELD(data_020d600c, u16 *, 0x4DE0) = (u16) (M2C_FIELD(data_020d600c, u16 *, 0x4DE0) + 1);
        return data_020d600c + temp_r3;
    }
    var_lr += 1;
    if ((u32) var_lr >= 0x30U) {
        return NULL;
    }
    goto loop_1;
}
