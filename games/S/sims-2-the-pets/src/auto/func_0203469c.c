/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cc16c();                   /* extern */
s32 func_020deedc();                         /* extern */
M2C_UNK func_020df0b8(); /* extern */
s32 func_020df15c();                         /* extern */
extern M2C_UNK data_02107420;

void func_0203469c(void *arg0) {
    func_020cc16c(&data_02107420);
    M2C_FIELD(arg0, s32 *, 0x28) = func_020deedc(0x4000);
    func_020df0b8(M2C_FIELD(arg0, s32 *, 0x28), 0x4000, 2, 1, 8);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_020df15c(8);
}
