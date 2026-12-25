/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov008_020d1ef0(void *arg0, s16 arg1, void *arg2) {
    s32 temp_r3;
    u8 var_lr;
    void *temp_lr;
    void *temp_r3_2;

    if ((u32) M2C_FIELD(arg0, u8 *, 0x20) >= 0x28U) {
        return;
    }
    var_lr = 0;
loop_3:
    if (arg1 == M2C_FIELD(((var_lr * 0xA) + (s32) arg0), u16 *, 0x22)) {
        return;
    }
    var_lr += 1;
    if ((u32) var_lr >= 0x28U) {
        M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x20) * 0xA) + (s32) arg0), s16 *, 0x22) = arg1;
        temp_lr                                                                    = arg0 + 0x24;
        temp_r3                                                                    = M2C_FIELD(arg0, u8 *, 0x20) * 0xA;
        *(s16 *) ((s8 *) temp_lr + temp_r3)                                        = M2C_FIELD(arg2, s16 *, 0);
        temp_r3_2                                                                  = temp_lr + temp_r3;
        M2C_FIELD(temp_r3_2, s16 *, 2)                                             = (s16) M2C_FIELD(arg2, s16 *, 2);
        M2C_FIELD(temp_r3_2, s16 *, 4)                                             = (s16) M2C_FIELD(arg2, s16 *, 4);
        M2C_FIELD(temp_r3_2, s16 *, 6)                                             = (s16) M2C_FIELD(arg2, s16 *, 6);
        M2C_FIELD(arg0, u8 *, 0x20)                                                = (u8) (M2C_FIELD(arg0, u8 *, 0x20) + 1);
        return;
    }
    goto loop_3;
}
