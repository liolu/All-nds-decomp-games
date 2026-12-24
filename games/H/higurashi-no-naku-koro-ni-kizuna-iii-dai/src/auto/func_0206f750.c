#include "m2c.h"

M2C_UNK func_020927e0();                            /* extern */
M2C_UNK func_02095bfc();                            /* extern */
M2C_UNK func_02095f70();                     /* extern */
s32 func_02096018();                                /* extern */
extern u16 data_0210f324;
extern M2C_UNK data_0210f388;

void func_0206f750(void) {
    func_020927e0();
    if ((data_0210f324 == 0) && (func_02096018() != 0)) {
        return;
    }
    func_02095f70(8);
    func_02095bfc();
    M2C_FIELD(&data_0210f388, s8 *, 4) = 2;
}
