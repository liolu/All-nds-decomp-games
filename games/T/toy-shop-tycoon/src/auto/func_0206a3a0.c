#include "m2c.h"

M2C_UNK func_020076a4();    /* extern */
extern s32 data_020815b0;
extern s32 data_020815b4;
extern s32 data_020815b8;

void func_0206a3a0(void *arg0, s32 arg1) {
    func_020076a4(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020815b8;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020815b4;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020815b0;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
