#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_020a1270();                            /* extern */
extern M2C_UNK data_0213a1b8;

void func_0209fe70(void) {
    func_020a1270();
    func_0200b7f0(5, 2);
    M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x58)();
}
