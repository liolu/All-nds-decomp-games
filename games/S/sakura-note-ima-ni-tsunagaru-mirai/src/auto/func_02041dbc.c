/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0200ebac();
void func_02067b94();
s32 func_02041e70();
s32 func_02024568();
s32 func_020244f4();
M2C_UNK func_0200f3ac();       /* extern */
s32 func_02035ffc();                  /* extern */
extern M2C_UNK data_021ba59c;

s32 func_02041dbc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[21];
    s32 temp_r5;
    s32 i;
    s32 temp_r0;

    func_0200f3ac(arg1, 0, 0x9A0);
    M2C_FIELD(arg1, s32 *, 8) = arg2;
    M2C_FIELD(arg1, s32 *, 4) = -1;
    func_0200ebac(sp0);
    func_02067b94(arg1 + 0x2C);
    M2C_FIELD(arg1, s32 *, 0x2A0) = (s32) (M2C_FIELD(arg1, s32 *, 0x2A0) | 0x400);
    temp_r5 = func_02041e70();
    i = 0;
    do {
        temp_r0 = func_02024568(temp_r5, i);
        M2C_FIELD(arg1 + (i * 4), s32 *, 0x3B4) = temp_r0;
        i += 1;
    } while (i < 0x20);
    i = 0;
    do {
        temp_r0 = func_020244f4(temp_r5, i);
        M2C_FIELD(arg1 + (i * 2) + 0x300, s16 *, 0x34) = (s16) temp_r0;
        i += 1;
    } while (i < 4);
    return func_02035ffc(&data_021ba59c, arg1 + 0x2A4);
}
