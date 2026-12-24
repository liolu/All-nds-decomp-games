/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02133104();
void func_02134350();
void func_ov001_02216540();
extern M2C_UNK data_ov001_02219868;
extern s32 data_ov001_0221d95c;

void func_ov001_02214de4(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 var_r1;
    u8 temp_r0;

    M2C_FIELD(&sp0, u8 *, 4)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 4);
    M2C_FIELD(&sp0, u8 *, 5)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 5);
    M2C_FIELD(&sp0, u8 *, 6)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 6);
    M2C_FIELD(&sp0, u8 *, 7)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 7);
    M2C_FIELD(&sp0, u8 *, 0)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 0);
    M2C_FIELD(&sp0, u8 *, 1)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 1);
    M2C_FIELD(&sp0, u8 *, 2)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 2);
    M2C_FIELD(&sp0, u8 *, 3)  = (u8) M2C_FIELD(&data_ov001_02219868, u8 *, 3);
    M2C_FIELD(arg1, s16 *, 4) = (s16) (M2C_FIELD(arg1, s16 *, 4) + 1);
    var_r1                    = func_02133104(M2C_FIELD(arg1, s16 *, 4) * 0x10, (s32) M2C_FIELD(arg1, u16 *, 6));
    temp_r0                   = *(s8 *) ((s8 *) &sp4 + M2C_FIELD(arg1, u8 *, 8));
    if (1 & temp_r0) {
        var_r1 = 0x10 - var_r1;
    }
    if (temp_r0 & 0x10) {
        var_r1 = 0 - var_r1;
    }
    if (arg1 == data_ov001_0221d95c) {
        func_02134350(0x04001050, var_r1);
    } else {
        func_02134350(0x04000050, var_r1);
    }
    if ((s32) M2C_FIELD(arg1, s16 *, 4) >= (s32) M2C_FIELD(arg1, u16 *, 6)) {
        if (arg1 == data_ov001_0221d95c) {
            func_02134350(0x04001050, (s32) * (s8 *) ((s8 *) &sp0 + M2C_FIELD(arg1, u8 *, 8)));
        } else {
            func_02134350(0x04000050, (s32) * (s8 *) ((s8 *) &sp0 + M2C_FIELD(arg1, u8 *, 8)));
        }
        M2C_FIELD(arg1, s8 *, 9) = 0;
        func_ov001_02216540(1, arg0);
    }
}
