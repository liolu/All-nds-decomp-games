#include "m2c.h"

M2C_UNK func_01ff8444();                /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a0ec();                                /* extern */
extern void *data_0226b94c;

void func_020666ac(void) {
    func_01ff8444(func_0205a0ec(), 3);
    M2C_FIELD(data_0226b94c, s8 *, 2)     = 4;
    M2C_FIELD(data_0226b94c, s8 *, 0x3C0) = 2;
    func_0205a06c(5);
    func_02020480(0x65);
}
