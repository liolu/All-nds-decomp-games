#include "m2c.h"

M2C_UNK func_020074c4();        /* extern */
extern s32 data_020e1b28;

void func_020a8528(void *arg0, void *arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    sp10 = 0 - data_020e1b28;
    func_020074c4(&sp14, arg1, &sp10);
    M2C_FIELD(arg0, s32 *, 0) = sp14;
    sp8                       = 0 - data_020e1b28;
    func_020074c4(&spC, arg1 + 4, &sp8);
    M2C_FIELD(arg0, s32 *, 4) = spC;
    sp0                       = 0 - data_020e1b28;
    func_020074c4(&sp4, arg1 + 8, &sp0);
    M2C_FIELD(arg0, s32 *, 8)   = sp4;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}
