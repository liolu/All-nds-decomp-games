#include "m2c.h"

M2C_UNK func_020c51ec();                /* extern */
M2C_UNK func_020c6aa8();                            /* extern */
extern M2C_UNK data_02279d00;

void func_020c51cc(void) {
    func_020c6aa8();
    func_020c51ec(M2C_FIELD(&data_02279d00, s32 *, 0x28), 0);
}
