#include "m2c.h"

s32 func_01ff9930();               /* extern */
s32 func_01ff99ac();                     /* extern */
s32 func_01ff99f0();                     /* extern */
M2C_UNK func_02005da0();     /* extern */
M2C_UNK func_02005ef0();     /* extern */
s32 func_02059e1c();                 /* extern */
M2C_UNK func_0208325c(); /* extern */
M2C_UNK func_020d0218();   /* extern */
extern M2C_UNK data_020f4518;
extern M2C_UNK data_020f4538;
extern M2C_UNK data_020f4548;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fe578;

void func_02059700(void *arg0, M2C_UNK arg1) {
    s32 sp10[8];
    s32 temp_r0;
    s32 temp_r5;

    func_02005da0(&data_020fd994, 6, M2C_FIELD(arg0, s32 *, 0x9C));
    func_02005da0(&data_020fd994, 6, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02005ef0(&data_020fd994, 1, M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    func_020d0218(sp10, &data_020f4538, func_02059e1c(arg0, arg1));
    temp_r0 = func_01ff9930(arg0 + 0xB4, sp10);
    temp_r5 = func_01ff99ac(arg0 + 0xB4, temp_r0);
    func_0208325c(&data_020fe578, 4, 0xA, &data_020f4518, temp_r5, func_01ff99f0(arg0 + 0xB4, temp_r0), &data_020f4548, 1);
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
}
