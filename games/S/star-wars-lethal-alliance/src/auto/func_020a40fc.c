#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
extern M2C_UNK data_020e3638;
extern M2C_UNK data_020e36b0;

void *func_020a40fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3638;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e36b0;
    func_01ff9b18(arg0 + 0xC);
    func_01ff9b18(arg0 + 0x18);
    return arg0;
}
