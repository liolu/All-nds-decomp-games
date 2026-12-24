#include "m2c.h"

extern M2C_UNK data_021033d0;

void func_02064acc(u8 arg0, u8 arg1) {
    if ((M2C_FIELD(&data_021033d0, u8 *, 0xA73) == arg1) && (M2C_FIELD(&data_021033d0, u8 *, 0xA76) == arg0)) {

    } else {
        M2C_FIELD(&data_021033d0, u8 *, 0xA76) = arg0;
        M2C_FIELD(&data_021033d0, u8 *, 0xA73) = arg1;
        M2C_FIELD(&data_021033d0, s8 *, 0xA82) = 0;
    }
    M2C_FIELD(&data_021033d0, s8 *, 0xA84) = 0;
}
