#include "m2c.h"

M2C_UNK func_01ff9a30();                         /* extern */
s32 func_02008728();       /* extern */
M2C_UNK func_0208e764();                 /* extern */
M2C_UNK func_020d066c(); /* extern */
extern M2C_UNK data_020f9810;
extern M2C_UNK data_020fdc58;

void func_0208e9a4(void *arg0, s32 arg1) {
    s32 sp0[16];

    M2C_FIELD(arg0, s32 *, 0x8B0) = arg1;
    func_01ff9a30(arg1);
    func_020d066c(sp0, &data_020f9810, arg0 + 4);
    func_0208e764(arg0, func_02008728(&data_020fdc58, sp0, M2C_FIELD(arg0, s32 *, 0x8B0)));
}
