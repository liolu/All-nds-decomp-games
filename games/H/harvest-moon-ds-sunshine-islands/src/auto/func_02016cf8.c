#include "m2c.h"

M2C_UNK func_02016d18();                /* extern */
M2C_UNK func_02017dbc();                            /* extern */
extern M2C_UNK data_020d0020;

void func_02016cf8(void) {
    func_02017dbc();
    func_02016d18(M2C_FIELD(&data_020d0020, s32 *, 0x28), 0);
}
