/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018670();         /* extern */
s8 func_0201a38c();                           /* extern */
M2C_UNK func_0201f288(); /* extern */
s32 func_021005e0();                                /* extern */
M2C_UNK func_0213e6f4(); /* extern */
extern M2C_UNK data_021eb854;
extern s32 data_021f114c;
extern M2C_UNK data_021f1cec;
extern M2C_UNK data_027e028c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_02019d34(void *arg0) {
    s32 sp14[6];
    s32 sp10[1];
    s32 sp8[2];
    s8 var_r1;
    s8 var_r1_2;
    s8 var_r2;
    s8 var_r2_2;
    s8 var_r2_3;
    u8 var_r1_3;
    void *temp_r0;

    (*(s32 **) sp8)          = sp14;
    M2C_FIELD(sp8, s32 *, 4) = 0xB;
    func_0201f288(&data_027e028c, sp8, sp10, 0);
    func_02018670(arg0 + 0xC, sp14, (u16) (*(s32 *) sp10));
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) M2C_FIELD(&data_021eb854, u8 *, 4);
    M2C_FIELD(arg0, s8 *, 0x25) = func_0201a38c(arg0);
    if (M2C_FIELD(&data_021eb854, u8 *, 5) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x26) = var_r1;
    temp_r0                     = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    if (((u32) (data_021f114c << 0xE) >> 0x1F) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2C) = var_r2;
    if (M2C_FIELD(temp_r0, u8 *, 0x123) == 0) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2D) = var_r2_2;
    if (M2C_FIELD(temp_r0, u8 *, 0x124) == 0) {
        var_r2_3 = 1;
    } else {
        var_r2_3 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2E)  = var_r2_3;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(temp_r0, u8 *, 0xE88);
    if (((u32) (M2C_FIELD(temp_r0, u16 *, 0xEC4) << 0x14) >> 0x1F) != 0) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2F) = var_r1_2;
    if (func_021005e0() != 0) {
        var_r1_3 = M2C_FIELD(&data_021f1cec, u8 *, 0x13);
    } else {
        var_r1_3 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x30) = var_r1_3;
    func_0213e6f4(0, arg0 + 0xC, 0x28, 0x400550, (s32) M2C_FIELD(arg0, u16 *, 0x34), 1);
}
