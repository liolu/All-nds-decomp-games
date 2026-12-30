#include "m2c.h"

s32 func_01ff9930();               /* extern */
s32 func_01ff99ac();                     /* extern */
s32 func_01ff99f0();                     /* extern */
M2C_UNK func_02005d88();     /* extern */
M2C_UNK func_02005ed8();     /* extern */
s32 func_0205a29c();                 /* extern */
M2C_UNK func_020836ac(); /* extern */
M2C_UNK func_020d0504();   /* extern */
extern M2C_UNK data_020f4230;
extern M2C_UNK data_020f4250;
extern M2C_UNK data_020f4260;
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fea78;

void func_02059b80(void *arg0, M2C_UNK arg1) {
    s32 sp10[8];
    s32 temp_r0;
    s32 temp_r5;

    func_02005d88(&data_020fde94, 6, M2C_FIELD(arg0, s32 *, 0x9C));
    func_02005d88(&data_020fde94, 6, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02005ed8(&data_020fde94, 1, M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    func_020d0504(sp10, &data_020f4250, func_0205a29c(arg0, arg1));
    temp_r0 = func_01ff9930(arg0 + 0xB4, sp10);
    temp_r5 = func_01ff99ac(arg0 + 0xB4, temp_r0);
    func_020836ac(&data_020fea78, 4, 0xA, &data_020f4230, temp_r5, func_01ff99f0(arg0 + 0xB4, temp_r0), &data_020f4260, 1);
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
}
