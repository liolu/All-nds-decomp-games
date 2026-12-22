#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
extern M2C_UNK data_020e3eb0;
extern M2C_UNK data_020e3ed0;

void *func_020b6ed8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3eb0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3ed0;
    func_01ff9b18(arg0 + 8);
    func_01ff9b18(arg0 + 0x14);
    return arg0;
}
