#include "m2c.h"

s32 func_0207452c();
s32 func_020aa970();
s32 func_020aa914();
s32 func_0209a1d4();
extern void *data_020eecb8;
void func_02074618(void) {
    s32 n;
    s32 temp_r4_2;
    n = func_0207452c(
            (s32) ((u16) (((*((u8 *) (((s8 *) data_020eecb8) + 0x36))) * 6) + (*((u8 *) (((s8 *) data_020eecb8) + 0x39)))))) +
        1;
    temp_r4_2 = func_020aa970((u16) ((int) n));
    func_0209a1d4(temp_r4_2, func_020aa914((u16) n));
}
