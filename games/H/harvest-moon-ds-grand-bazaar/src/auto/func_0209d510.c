#include "m2c.h"

M2C_UNK func_01ff8444();                /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0208f358();                            /* extern */
extern void *data_022724e4;

void func_0209d510(void) {
    func_0200b290(4, 1);
    *(s32 *) 0x04001000 &= ~0xE000;
    func_0205a06c(2);
    func_01ff8444(func_0205a0ec(), 2);
    func_0208f358();
    M2C_FIELD(data_022724e4, s32 *, 0x78) = 1;
}
