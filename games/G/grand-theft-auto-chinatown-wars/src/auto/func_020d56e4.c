/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d4a68();
s32 func_01ff95a0();
void func_020d5784();
extern M2C_UNK data_02167984;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;

s32 func_020d56e4(s32 arg0, s32 arg1, void *arg2) {
    s32 spC[1];
    s32 sp4[2];

    (*(s32 *) spC) = 0x4000;
    func_020d4a68(arg0, arg1, 5, (s32) spC, /* extra? */ 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02167984;
    M2C_FIELD(arg0, s8 *, 0xA5)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA6)    = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) =
        (s32) * (s32 *) func_01ff95a0((s32) &data_021726e0, (s32) M2C_FIELD(&data_021efbf4, u16 *, 0x22));
    M2C_FIELD(arg0, s8 *, 0xA5) = 1;
    M2C_FIELD(sp4, s16 *, 0)    = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(sp4, s16 *, 2)    = (s16) M2C_FIELD(arg2, s16 *, 2);
    M2C_FIELD(sp4, s16 *, 4)    = (s16) M2C_FIELD(arg2, s16 *, 4);
    func_020d5784(arg0, (s32) sp4);
    M2C_FIELD(arg0, u8 *, 0xA2) = (u8) ((M2C_FIELD(arg0, u8 *, 0xA2) & ~1) | 1);
    M2C_FIELD(arg0, u8 *, 0xA2) = (u8) (M2C_FIELD(arg0, u8 *, 0xA2) | 4);
    return arg0;
}
