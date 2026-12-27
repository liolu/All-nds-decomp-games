#include "m2c.h"

M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
extern M2C_UNK data_020d2940;
extern M2C_UNK func_0201e3ec;

void func_0201e3c0(void) {
    func_02019edc();
    func_02019fe8(0xE, &func_0201e3ec);
    M2C_FIELD(&data_020d2940, s32 *, 4) = 0;
}
