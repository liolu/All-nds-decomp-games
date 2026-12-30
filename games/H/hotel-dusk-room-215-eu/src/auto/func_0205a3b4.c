#include "m2c.h"

s32 func_01ff9930();               /* extern */
s32 func_01ff99ac();                     /* extern */
s32 func_01ff99f0();                     /* extern */
M2C_UNK func_02005e34();     /* extern */
M2C_UNK func_02005f84();     /* extern */
s32 func_0205aad0();                 /* extern */
M2C_UNK func_02084a70(); /* extern */
M2C_UNK func_020d23c0();   /* extern */
extern M2C_UNK data_020f6c30;
extern M2C_UNK data_020f6c50;
extern M2C_UNK data_020f6c60;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02101a58;

void func_0205a3b4(void *arg0, M2C_UNK arg1) {
    s32 sp10[8];
    s32 temp_r0;
    s32 temp_r5;

    func_02005e34(&data_02100e74, 6, M2C_FIELD(arg0, s32 *, 0x9C));
    func_02005e34(&data_02100e74, 6, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02005f84(&data_02100e74, 1, M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    func_020d23c0(sp10, &data_020f6c50, func_0205aad0(arg0, arg1));
    temp_r0 = func_01ff9930(arg0 + 0xB4, sp10);
    temp_r5 = func_01ff99ac(arg0 + 0xB4, temp_r0);
    func_02084a70(&data_02101a58, 4, 0xA, &data_020f6c30, temp_r5, func_01ff99f0(arg0 + 0xB4, temp_r0), &data_020f6c60, 1);
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
}
