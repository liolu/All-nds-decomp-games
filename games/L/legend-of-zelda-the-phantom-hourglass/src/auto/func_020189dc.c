#include "m2c.h"

M2C_UNK func_020078f4();    /* extern */
extern s32 data_027e007c;
extern s32 data_027e0080;
extern s32 data_027e0084;

void func_020189dc(void *arg0, s32 arg1) {
    func_020078f4(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_027e0084;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_027e0080;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_027e007c;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
