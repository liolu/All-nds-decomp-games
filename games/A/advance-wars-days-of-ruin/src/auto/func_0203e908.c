#include "m2c.h"

M2C_UNK func_0203e570();                     /* extern */
void *func_02044268();                              /* extern */
M2C_UNK func_0205fdbc();          /* extern */
extern M2C_UNK data_020fc958;
extern M2C_UNK data_020fc960;
extern M2C_UNK data_020fc96c;
extern M2C_UNK data_020fc978;
extern M2C_UNK data_020fc984;

void func_0203e908(s8 arg0, s8 arg1, s32 arg2, s32 arg3) {
    func_0203e570(0);
    M2C_FIELD(func_02044268(), s8 *, 0x15)   = arg0;
    M2C_FIELD(func_02044268(), s8 *, 0x16)   = arg1;
    M2C_FIELD(func_02044268(), s32 *, 0x464) = arg2;
    M2C_FIELD(func_02044268(), s32 *, 0x468) = arg3;
    M2C_FIELD(func_02044268(), s8 *, 0x17D)  = 0;
    M2C_FIELD(func_02044268(), s8 *, 0x2D0)  = 0;
    func_0205fdbc(0x32, &data_020fc958);
    func_0205fdbc(0x33, &data_020fc960);
    func_0205fdbc(0x34, &data_020fc96c);
    func_0205fdbc(0x35, &data_020fc978);
    func_0205fdbc(0x36, &data_020fc984);
}
