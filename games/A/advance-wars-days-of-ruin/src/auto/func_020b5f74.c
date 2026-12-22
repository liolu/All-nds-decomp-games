#include "m2c.h"

M2C_UNK func_020cfd28();                            /* extern */
extern s32 *data_027e0058;

void func_020b5f74(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r3;

    temp_lr = *data_027e0058;
    temp_ip = arg0 + M2C_FIELD((temp_lr + (arg1 * 2)), u16 *, 0x3758);
    if (M2C_FIELD((temp_lr + (temp_ip * 2)), u16 *, 0xA10) == 0x180) {
        M2C_FIELD((temp_lr + temp_ip), s8 *, 0x1420)                                                         = 0x19;
        temp_r3                                                                                              = *data_027e0058;
        M2C_FIELD((temp_r3 + ((arg0 + M2C_FIELD((temp_r3 + (arg1 * 2)), u16 *, 0x3758)) * 2)), s16 *, 0xA10) = 0x1A0;
    }
    func_020cfd28();
}
