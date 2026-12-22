#include "m2c.h"

M2C_UNK func_0208ca2c(); /* extern */
M2C_UNK func_02091d4c();                     /* extern */
s32 func_020ae22c();                         /* extern */
M2C_UNK func_020c0a04();                         /* extern */
M2C_UNK func_020c0a1c();                     /* extern */
extern s32 data_027e01d8;

void func_020c0a3c(s32 arg0) {
    func_020c0a04(M2C_FIELD((data_027e01d8 + (arg0 * 4)), s32 *, 0xC));
    func_020c0a1c(3);
    func_02091d4c(0);
    func_0208ca2c(0x1000, 1, func_020ae22c(9), 2);
}
