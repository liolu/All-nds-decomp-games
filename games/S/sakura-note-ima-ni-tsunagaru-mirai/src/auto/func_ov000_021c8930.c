#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_02053910();
void func_0203ebdc();
void func_0203ebe8();
s32 func_0203ec98();
void func_0203ec00();
s32 func_0202ec9c();
s32 func_0203eacc();
M2C_UNK func_0203ea8c();                         /* extern */
extern M2C_UNK data_020b0580;
extern M2C_UNK data_021bca48;
extern s32 data_021c1500;

s32 func_ov000_021c8930(s32 arg0) {
    s32 sp10;
    s32 spC;
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x90);
    var_r4 = 0;
    switch (temp_r0) {
    default:
        break;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x24) = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 0, -1, 0xC3B, 0xC39, 0xC3A, 0xC3C));
        func_02053910(data_021c1500, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC), &sp10, &spC);
        func_0203ebdc(M2C_FIELD(arg0, s32 *, 0x24), sp10 << 0xC, spC << 0xC);
        func_0203ebe8(M2C_FIELD(arg0, s32 *, 0x24), 0);
        func_0203ec98(M2C_FIELD(arg0, s32 *, 0x24), 3);
        func_0203ec00(M2C_FIELD(arg0, s32 *, 0x24), 0x18);
        func_0203ea8c(M2C_FIELD(arg0, s32 *, 0x24));
        func_0202ec9c(&data_020b0580, 0x13, 7, 0x7F, 0);
        M2C_FIELD(arg0, s16 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~1) | 1);
        M2C_FIELD(arg0, u32 *, 0x90) = 1U;
        break;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x90) = 2U;
        break;
    case 2:
        if (func_0203eacc(M2C_FIELD(arg0, s32 *, 0x24)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~1);
            M2C_FIELD(arg0, u32 *, 0x90) = 3U;
        }
        break;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x90) = 4U;
        break;
    case 4:
        var_r4 = 1;
        break;
    }
    return var_r4;
}
