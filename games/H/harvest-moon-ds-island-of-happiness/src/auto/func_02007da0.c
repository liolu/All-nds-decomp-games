#include "m2c.h"

M2C_UNK func_0201cc6c();    /* extern */
extern s32 data_020ce6d0;
extern s32 data_020ce6d4;
extern s32 data_020ce6d8;

void func_02007da0(void *arg0, s32 arg1) {
    func_0201cc6c(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020ce6d8;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020ce6d4;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020ce6d0;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
