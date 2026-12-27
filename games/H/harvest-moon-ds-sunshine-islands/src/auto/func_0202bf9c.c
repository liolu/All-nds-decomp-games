#include "m2c.h"

M2C_UNK func_02018900(); /* extern */
extern M2C_UNK data_020eccc4;
extern M2C_UNK data_020ed890;
extern M2C_UNK data_020ee4c8;
extern M2C_UNK data_020ef890;
extern M2C_UNK data_020efccc;
extern M2C_UNK data_020f1890;
extern M2C_UNK data_020f1dd0;
extern M2C_UNK data_020f4890;

void func_0202bf9c(void) {
    M2C_FIELD(&data_020f4890, s32 *, 0xE40) = 0;
    func_02018900(0, &data_020f1dd0, 0x3900);
    M2C_FIELD(&data_020f1890, s32 *, 0x53C) = 0;
    func_02018900(0, &data_020efccc, 0x2100);
    M2C_FIELD(&data_020ef890, s32 *, 0x438) = 0;
    func_02018900(0, &data_020ee4c8, 0x1800);
    M2C_FIELD(&data_020ed890, s32 *, 0xC34) = 0;
    func_02018900(0, &data_020eccc4, 0x1800);
}
