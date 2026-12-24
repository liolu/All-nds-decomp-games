#include "m2c.h"

extern M2C_UNK data_021089c8;

void func_020323c8(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    M2C_FIELD(&data_021089c8, u16 *, 0xE0) = (u16) M2C_FIELD(arg0, u16 *, 0xC4);
    M2C_FIELD(&data_021089c8, u16 *, 0xEC) = (u16) M2C_FIELD(arg0, u16 *, 0xC6);
    M2C_FIELD(&data_021089c8, u8 *, 0xF1)  = (u8) M2C_FIELD(arg0, u8 *, 0xC8);
    M2C_FIELD(&data_021089c8, u8 *, 0xF2)  = (u8) M2C_FIELD(arg0, u8 *, 0xC9);
    M2C_FIELD(&data_021089c8, u8 *, 0xF3)  = (u8) M2C_FIELD(arg0, u8 *, 0xCA);
    M2C_FIELD(&data_021089c8, s16 *, 0xE2) = 0;
    M2C_FIELD(&data_021089c8, s16 *, 0xE4) = 0;
    M2C_FIELD(&data_021089c8, s16 *, 0xE8) = 0x400;
    M2C_FIELD(&data_021089c8, s16 *, 0xE6) = 0xFF;
    M2C_FIELD(&data_021089c8, s16 *, 0xEA) = 0;
    M2C_FIELD(&data_021089c8, s8 *, 0xF0)  = 1;
}
