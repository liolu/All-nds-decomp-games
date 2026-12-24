#include "m2c.h"

s32 func_0207c2d4();                                /* extern */
extern M2C_UNK data_021053d0;
extern M2C_UNK data_0210f23c;
extern M2C_UNK data_0210f24c;
extern s8 data_0210f388;

void func_020c4290(void) {
    s32 temp_ip;

    if ((func_0207c2d4() & 3) == 3) {
        M2C_FIELD(&data_021053d0, s8 *, 0xEC6) = 0x10;
        M2C_FIELD(&data_021053d0, s8 *, 0xEC7) = 0;
        M2C_FIELD(&data_021053d0, s8 *, 0xEC9) = 0;
        data_0210f388                          = 5;
    }
    temp_ip = M2C_FIELD(&data_021053d0, s32 *, 0xDB4) + M2C_FIELD(&data_021053d0, s32 *, 0xDB8);
    M2C_FIELD(&data_021053d0, s32 *, 0xDB4) = temp_ip;
    M2C_FIELD(&data_0210f24c, s16 *, 2)     = (s16) (temp_ip >> 8);
    M2C_FIELD(&data_0210f23c, s16 *, 2)     = (s16) ((s32) (temp_ip + 0x100) >> 8);
}
