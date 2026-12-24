#include "m2c.h"

extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105cd0;
extern s8 data_0210f388;

void func_020c61e0(void) {
    if (M2C_FIELD(&data_021053d0, s32 *, 0x998) == 1) {
        M2C_FIELD(&data_02105cd0, s16 *, 0x24) = 3;
    }
    data_0210f388 = 0x10;
}
