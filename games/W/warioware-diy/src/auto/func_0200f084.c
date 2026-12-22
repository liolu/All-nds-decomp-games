/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200d75c(); /* extern */
M2C_UNK func_0200d814();                      /* extern */
M2C_UNK func_0200e560();            /* extern */
s32 func_0200eed4();                                /* extern */
s32 func_0200eeec();                          /* extern */

void func_0200f084(void *arg0, s32 arg1, s32 arg2, u16 arg3, u8 arg4) {
    s32 temp_r8;
    s32 temp_r9;

    temp_r9                      = func_0200eed4();
    temp_r8                      = func_0200eeec(arg0);
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    func_0200e560(arg0, temp_r9, temp_r8);
    func_0200d814(arg0 + 0x24);
    func_0200d75c(arg0 + 0x24, 0U, -1, temp_r9, temp_r8, (s32) arg4);
    func_0200d75c(arg0 + 0x24, arg3, -1, arg1, arg2, 0);
    func_0200d75c(arg0 + 0x24, (u16) (arg3 + 1), -1, arg1, arg2, 0);
}
