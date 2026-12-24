#include "m2c.h"

extern M2C_UNK data_021053d0;

void func_020cd5a4(u8 arg0) {
    if (M2C_FIELD(&data_021053d0, u8 *, 0xEC5) == arg0) {
        return;
    }
    M2C_FIELD(&data_021053d0, u8 *, 0xEC5) = arg0;
    M2C_FIELD(&data_021053d0, s8 *, 0xEC9) = 0;
    M2C_FIELD(&data_021053d0, s8 *, 0xECA) = 0;
}
