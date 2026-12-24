#include "m2c.h"

void func_02064b58();
s32 func_02062434();
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_0205eff4(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_021053d0, u8 *, 0x69C) + 2;
    if (temp_r0 < 0x1F) {
        M2C_FIELD(&data_021053d0, u8 *, 0x69C) = (u8) temp_r0;
    } else {
        M2C_FIELD(&data_021053d0, u8 *, 0x69C) = 0x1FU;
        data_0210f388                          = 2;
    }
    func_02064b58();
    func_02062434((s32) M2C_FIELD(&data_021053d0, u8 *, 0x69C));
}
