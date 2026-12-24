/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0200e83c();
extern M2C_UNK data_020c62c0;
void func_02017294(void) {
    s32 temp_r0;
    s32 var_lr;
    unsigned short temp_r2_2;
    s32 var_ip;
    u32 temp_r2;
    temp_r0 = func_0200e83c();
    if (temp_r0 == 0x8000) {
        *((u16 *) (((s8 *) (&data_020c62c0)) + 4)) = 1U;
        return;
    }
    if (temp_r0 == 0) {
        *((u16 *) (((s8 *) (&data_020c62c0)) + 4)) = 1U;
        return;
    }
    var_ip = *((u16 *) (((s8 *) (&data_020c62c0)) + 4));
    for (var_lr = 0; var_lr < 0x10; var_lr += 1) {
        temp_r2   = var_ip >> 0x1F;
        temp_r2_2 = var_ip % 16;
        if (temp_r0 & (1 << temp_r2_2)) {
            *((u16 *) (((s8 *) (&data_020c62c0)) + 4)) = (u16) (temp_r2_2 + 1);
            return;
        }
        var_ip += 1;
    }

    *((u16 *) (((s8 *) (&data_020c62c0)) + 4)) = 1U;
    return;
}
