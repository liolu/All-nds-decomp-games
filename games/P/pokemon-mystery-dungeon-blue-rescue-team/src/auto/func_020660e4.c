/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff9fb0();          /* extern */
s32 func_02022188();                    /* extern */
M2C_UNK func_0202a778();                   /* extern */
extern u8 data_020e06d4;
extern M2C_UNK data_02133c00;

void func_020660e4(void) {
    if (data_020e06d4 == 0) {
        data_020e06d4 = 1;
        func_01ff9fb0(&data_02133c00, 0x58);
        M2C_FIELD(&data_02133c00, s32 *, 0)    = func_02022188(0x23C, 8);
        M2C_FIELD(&data_02133c00, s32 *, 4)    = func_02022188(0x6990, 8);
        M2C_FIELD(&data_02133c00, s32 *, 8)    = func_02022188(0x600, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0xC)  = func_02022188(0x44, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x10) = func_02022188(0xD4, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x14) = func_02022188(0x84, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x18) = func_02022188(0x32C, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x1C) = func_02022188(0x14, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x20) = func_02022188(0xC0, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x24) = func_02022188(0x64, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x28) = func_02022188(0x3A, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x2C) = func_02022188(0xA, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x30) = func_02022188(6, 8);
        M2C_FIELD(&data_02133c00, s32 *, 0x44) = func_02022188(0x400, 8);
        func_0202a778(&data_02133c00);
    }
}
