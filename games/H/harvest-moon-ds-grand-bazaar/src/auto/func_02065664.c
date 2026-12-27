#include "m2c.h"

M2C_UNK func_01ff8fd4();                            /* extern */
M2C_UNK func_01ffd750();                /* extern */
M2C_UNK func_01ffd760(); /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b78c();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a0ec();                            /* extern */
M2C_UNK func_02065ff8();                            /* extern */
extern M2C_UNK data_021385d4;
extern void *data_0226b94c;

void func_02065664(void) {
    func_01ffd750(0, (M2C_FIELD(data_0226b94c, u8 *, 0) * 0xE) + (s32) &data_021385d4);
    func_01ffd760(1, M2C_FIELD(data_0226b94c, u8 *, 1) + 1, 0, 1);
    func_0205a06c(3);
    func_0200b150(1);
    func_0200b78c(-8);
    func_0205a0ec();
    func_01ff8fd4();
    func_02065ff8();
}
