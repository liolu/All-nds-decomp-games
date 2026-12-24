#include "m2c.h"

M2C_UNK func_020953c4();                            /* extern */
M2C_UNK func_0209625c();                            /* extern */
extern M2C_UNK data_0210f2ac;
extern M2C_UNK func_0205e210;

void func_0202f240(void) {
    M2C_FIELD(&data_0210f2ac, M2C_UNK **, 8) = &func_0205e210;
    func_0209625c();
    func_020953c4();
}
