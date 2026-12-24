#include "m2c.h"

M2C_UNK func_02080e44();                            /* extern */
M2C_UNK func_020c12f0();                            /* extern */
extern M2C_UNK data_022bf434;
extern M2C_UNK func_0205e210;

void func_020c14b8(void) {
    func_02080e44();
    func_020c12f0();
    M2C_FIELD(&data_022bf434, M2C_UNK **, 4) = &func_0205e210;
}
