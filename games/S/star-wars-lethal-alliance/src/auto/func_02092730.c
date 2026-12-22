#include "m2c.h"

M2C_UNK func_01ff9a18();       /* extern */
M2C_UNK func_0208f2e0();                            /* extern */
extern M2C_UNK data_020e2948;

void *func_02092730(void *arg0, s32 arg1, s8 arg2) {
    func_0208f2e0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2948;
    func_01ff9a18(arg0 + 0xE, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x1F) = arg2;
    return arg0;
}
