#include "m2c.h"

void func_020993a0();
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_02075408(void) {
    if (M2C_FIELD(&data_021053d0, u8 *, 0x8C4) == 2) {
        func_020993a0(1);
        data_0210f388 = 8;
        return;
    } else if (M2C_FIELD(&data_021053d0, u8 *, 0x8C4) == 1) {
        data_0210f388 = 8;
        return;
    } else if (M2C_FIELD(&data_021053d0, u8 *, 0x8C4) == 7) {
        data_0210f388 = 8;
        return;
    } else {
        data_0210f388 = 8;
        return;
    }
}
