#include "m2c.h"

void *func_0202c06c();                              /* extern */
M2C_UNK func_020c3fb0(); /* extern */
extern M2C_UNK data_02159590;

void func_0203b484(s16 arg0) {
    func_020c3fb0(0, &data_02159590, 0x30);
    M2C_FIELD(&data_02159590, s8 *, 0x15)  = 0;
    M2C_FIELD(&data_02159590, s8 *, 0x14)  = 9;
    M2C_FIELD(&data_02159590, s16 *, 0x12) = arg0;
    M2C_FIELD(&data_02159590, s8 *, 0x1B)  = 9;
    M2C_FIELD(&data_02159590, s32 *, 0x28) = (s32) ((M2C_FIELD(&data_02159590, s32 *, 0x28) & 0xFFFFC00F) | 0xA0);
    M2C_FIELD(&data_02159590, s16 *, 4)    = 0x270E;
    M2C_FIELD(&data_02159590, s16 *, 0x1C) = 1;
    M2C_FIELD(&data_02159590, u16 *, 0x24) = (u16) M2C_FIELD(func_0202c06c(), u16 *, 0xA);
    M2C_FIELD(&data_02159590, s8 *, 0x26)  = (s8) M2C_FIELD(func_0202c06c(), s8 *, 4);
    M2C_FIELD(&data_02159590, s8 *, 0x27)  = (s8) M2C_FIELD(func_0202c06c(), s8 *, 5);
}
