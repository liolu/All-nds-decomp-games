#include "m2c.h"

M2C_UNK func_0200f4c4();             /* extern */
s32 func_0201d17c();                  /* extern */
M2C_UNK func_0201dc18();             /* extern */
extern M2C_UNK data_02086334;
extern M2C_UNK data_02086340;
extern M2C_UNK data_0208634c;
extern s32 data_02099258;

void func_020224ac(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0201dc18(arg0, arg2);
    func_0200f4c4(arg0 + 0x12, arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0201d17c(data_02099258, &data_02086334);
    M2C_FIELD(arg0, s32 *, 0x40) = func_0201d17c(data_02099258, &data_02086340);
    M2C_FIELD(arg0, s32 *, 0x44) = func_0201d17c(data_02099258, &data_0208634c);
}
