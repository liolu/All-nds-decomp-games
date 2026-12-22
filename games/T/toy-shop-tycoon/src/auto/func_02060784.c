#include "m2c.h"

M2C_UNK func_02007dd0();                            /* extern */
M2C_UNK func_0200bce4();                   /* extern */
M2C_UNK func_0200bcfc();                   /* extern */
M2C_UNK func_02060940();                            /* extern */
M2C_UNK func_02060bd0();                            /* extern */
M2C_UNK func_020613e4();                            /* extern */
extern M2C_UNK data_02086280;
extern M2C_UNK data_02086290;
extern M2C_UNK data_0208629c;
extern M2C_UNK func_02060890;
extern M2C_UNK func_020608c8;

void func_02060784(void) {
    if (M2C_FIELD(&data_02086280, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_02086280, s32 *, 0xC) = 1;
    func_02007dd0();
    M2C_FIELD(&data_02086280, M2C_UNK **, 0x10) = &func_02060890;
    M2C_FIELD(&data_02086280, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_02086280, M2C_UNK **, 0x1C) = &func_020608c8;
    M2C_FIELD(&data_02086280, s32 *, 0x20)      = 0;
    func_0200bce4(&data_02086290);
    func_0200bcfc(&data_0208629c);
    func_02060940();
    func_020613e4();
    func_02060bd0();
    M2C_FIELD(&data_02086280, s8 *, 0)  = -1;
    M2C_FIELD(&data_02086280, s32 *, 4) = 1;
}
