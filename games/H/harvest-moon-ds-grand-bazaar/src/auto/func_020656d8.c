#include "m2c.h"

M2C_UNK func_01ff8fd4();                            /* extern */
M2C_UNK func_0200b7f0();            /* extern */
s32 func_0202e05c();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205a0ec();                            /* extern */
M2C_UNK func_02065ff8();                            /* extern */
extern void *data_0226b94c;

void func_020656d8(void) {
    if (func_0202e05c() == 0) {
        return;
    }
    if (M2C_FIELD(data_0226b94c, u8 *, 2) != 0) {
        return;
    }
    func_0200b7f0(5, 2);
    func_0205a06c(4);
    func_0205a0ec();
    func_01ff8fd4();
    func_02065ff8();
}
