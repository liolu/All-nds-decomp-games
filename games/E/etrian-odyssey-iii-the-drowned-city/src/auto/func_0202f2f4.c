/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202f274();                            /* extern */
extern M2C_UNK data_020ff62c;

void func_0202f2f4(s32 arg0) {
    M2C_FIELD(&data_020ff62c, s32 *, 0x3C) = arg0;
    func_0202f274();
}
