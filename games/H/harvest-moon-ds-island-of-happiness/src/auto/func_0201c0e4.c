#include "m2c.h"

M2C_UNK func_0201e2f8();                            /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
extern M2C_UNK data_020e9844;
extern M2C_UNK func_0201c138;

void func_0201c0e4(void) {
    if (M2C_FIELD(&data_020e9844, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_020e9844, u16 *, 2) = 1U;
    func_0201e2f8();
    do {

    } while (func_0201e450(0xC, 1) == 0);
    func_0201e404(0xC, &func_0201c138);
}
