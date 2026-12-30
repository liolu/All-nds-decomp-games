#include "m2c.h"

M2C_UNK func_01ff9a30();                         /* extern */
s32 func_02008738();       /* extern */
M2C_UNK func_0208cfc8();                 /* extern */
M2C_UNK func_020d0504(); /* extern */
extern M2C_UNK data_020fa170;
extern M2C_UNK data_020fdd2c;

void func_0208d208(void *arg0, s32 arg1) {
    s32 sp0[16];

    M2C_FIELD(arg0, s32 *, 0x8B0) = arg1;
    func_01ff9a30(arg1);
    func_020d0504(sp0, &data_020fa170, arg0 + 4);
    func_0208cfc8(arg0, func_02008738(&data_020fdd2c, sp0, M2C_FIELD(arg0, s32 *, 0x8B0)));
}
