#include "m2c.h"

M2C_UNK func_02005bdc();                /* extern */
M2C_UNK func_0200751c();                            /* extern */
extern M2C_UNK data_0212dc80;

void func_02005bbc(void) {
    func_0200751c();
    func_02005bdc(M2C_FIELD(&data_0212dc80, s32 *, 0x28), 0);
}
