#include "m2c.h"

s32 func_0200dab0();                                /* extern */
s32 func_0200e114();                         /* extern */
s32 func_0200e1f8();                         /* extern */
M2C_UNK func_0200e2a0();                /* extern */
M2C_UNK func_0200e2b4();                /* extern */
M2C_UNK func_0200e5d8();                         /* extern */
M2C_UNK func_0200e5e0();                         /* extern */
extern M2C_UNK data_020a614c;

void func_0200e080(void) {
    func_0200e2a0(2, func_0200e114(2));
    func_0200e2b4(2, func_0200e1f8(2));
    if ((M2C_FIELD(&data_020a614c, s32 *, 4) != 0) && ((func_0200dab0() & 3) != 1)) {
        return;
    }
    func_0200e5d8(0x0200002B);
    func_0200e5e0(0x023E0021);
}
