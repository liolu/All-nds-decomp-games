#include "m2c.h"

M2C_UNK func_01ff9a30();                         /* extern */
s32 func_020087e4();       /* extern */
M2C_UNK func_0208e710();                 /* extern */
M2C_UNK func_020d23c0(); /* extern */
extern M2C_UNK data_020fc2c4;
extern M2C_UNK data_02100cf8;

void func_0208e950(void *arg0, s32 arg1) {
    s32 sp0[16];

    M2C_FIELD(arg0, s32 *, 0x8B0) = arg1;
    func_01ff9a30(arg1);
    func_020d23c0(sp0, &data_020fc2c4, arg0 + 4);
    func_0208e710(arg0, func_020087e4(&data_02100cf8, sp0, M2C_FIELD(arg0, s32 *, 0x8B0)));
}
