#include "m2c.h"

M2C_UNK func_0202cfdc();                            /* extern */
M2C_UNK func_0202d0e8();          /* extern */
extern M2C_UNK data_020fadc0;
extern M2C_UNK func_0201fe30;

void func_0201fe04(void) {
    func_0202cfdc();
    func_0202d0e8(0xE, &func_0201fe30);
    M2C_FIELD(&data_020fadc0, s32 *, 4) = 0;
}
