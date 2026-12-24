#include "m2c.h"

void func_02064acc();
extern M2C_UNK data_021033d0;
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_0205ee38(void) {
    if (M2C_FIELD(&data_021033d0, u8 *, 0xA6F) == 0) {
        func_02064acc((s32) M2C_FIELD(&data_021053d0, u8 *, 0x69D), (s32) M2C_FIELD(&data_021033d0, u8 *, 0xA71));
    }
    data_0210f388 = 2;
}
