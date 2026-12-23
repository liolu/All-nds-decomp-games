/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                 /* extern */
M2C_UNK func_020551ec();         /* extern */
M2C_UNK func_0205aa5c();                 /* extern */
extern M2C_UNK data_020c5ec0;
extern M2C_UNK data_020c5edc;

void func_02088814(void *arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, s16 *, 0)             = 0;
    M2C_FIELD(arg0, s8 *, 4)              = arg2;
    M2C_FIELD(arg0, s8 *, 5)              = 0;
    M2C_FIELD(arg0, s8 *, 6)              = arg3;
    M2C_FIELD(arg0, u16 *, 2)             = (u16) M2C_FIELD(&sp0, u16 *, 0x10);
    M2C_FIELD(&data_020c5ec0, s32 *, 0xC) = arg1;
    func_020551ec(arg0 + 0x20, 0, 0x18);
    func_01ff8298(arg0 + 0x40, 0xF00);
    func_01ff8298(arg0 + 0xF40, 0x220);
    func_01ff8298(arg0 + 0x1160, 0x480);
    M2C_FIELD(arg0, s32 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = arg6;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x18) = arg8;
    M2C_FIELD(arg0, s8 *, 7)     = 0;
    func_020551ec(&data_020c5edc, 0, 0x40);
    M2C_FIELD(&data_020c5ec0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 8)            = 0;
    func_0205aa5c(arg0 + 0x40, 2);
}
