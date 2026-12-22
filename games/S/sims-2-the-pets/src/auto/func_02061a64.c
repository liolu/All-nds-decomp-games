/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cc16c();                   /* extern */
s32 func_020deedc();                         /* extern */
M2C_UNK func_020df0b8(); /* extern */
s32 func_020df15c();                         /* extern */
extern M2C_UNK data_0210a59c;

void func_02061a64(void *arg0) {
    func_020cc16c(&data_0210a59c);
    M2C_FIELD(arg0, s32 *, 0x400) = func_020deedc(0x8000);
    func_020df0b8(M2C_FIELD(arg0, s32 *, 0x400), 0x8000, 2, 1, 9);
    M2C_FIELD(arg0, s32 *, 0x404) = func_020df15c(9);
}
