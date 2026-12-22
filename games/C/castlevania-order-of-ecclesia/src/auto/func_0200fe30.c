#include "m2c.h"

M2C_UNK func_0200a190();                            /* extern */
M2C_UNK func_0200a29c();          /* extern */
extern M2C_UNK data_020f95e0;
extern M2C_UNK func_0200fe5c;

void func_0200fe30(void) {
    func_0200a190();
    func_0200a29c(0xE, &func_0200fe5c);
    M2C_FIELD(&data_020f95e0, s32 *, 4) = 0;
}
