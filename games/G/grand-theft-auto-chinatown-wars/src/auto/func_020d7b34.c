/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d4a68();
s32 func_01ff95a0();
void func_020d4ce8();
void func_01ff84a8();
extern M2C_UNK data_0216802c;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;

s32 func_020d7b34(s32 arg0, s32 arg1) {
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    (*(s32 *) sp10) = 0x4000;
    func_020d4a68(arg0, arg1, 8, (s32) sp10, /* extra? */ 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216802c;
    M2C_FIELD(arg0, s8 *, 0xA5)    = 0x19;
    M2C_FIELD(arg0, s32 *, 0x9C) =
        (s32) * (s32 *) func_01ff95a0((s32) &data_021726e0, (s32) M2C_FIELD(&data_021efbf4, u16 *, 0xC));
    if (M2C_FIELD(arg0, u8 *, 0xA3) == 0) {
        M2C_FIELD(arg0, s16 *, 0x78) = 0x739C;
        M2C_FIELD(arg0, s16 *, 0x6C) = 0x800;
        M2C_FIELD(arg0, s16 *, 0x7A) = 0x2000;
        M2C_FIELD(arg0, s16 *, 0x7C) = 0x4CC;
        M2C_FIELD(arg0, s8 *, 0x82)  = 0xA;
        M2C_FIELD(arg0, s8 *, 0x81)  = 0;
        func_020d4ce8(arg0, 0x32);
        (*(s32 *) spC) = M2C_FIELD(arg0, s32 *, 0x98);
        func_01ff84a8((s32) sp4, arg0 + 0x68, (s32) spC);
        M2C_FIELD(arg0, s16 *, 0x68) = (s16) M2C_FIELD(sp4, s16 *, 0);
        M2C_FIELD(arg0, s16 *, 0x6A) = (s16) M2C_FIELD(sp4, s16 *, 2);
        M2C_FIELD(arg0, s16 *, 0x6C) = (s16) M2C_FIELD(sp4, s16 *, 4);
        M2C_FIELD(arg0, u8 *, 0xA3)  = 1U;
    }
    return arg0;
}
