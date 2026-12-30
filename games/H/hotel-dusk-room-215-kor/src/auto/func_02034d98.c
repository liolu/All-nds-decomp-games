#include "m2c.h"

M2C_UNK func_020b5d68();                         /* extern */
M2C_UNK func_020b61b0();                      /* extern */
extern M2C_UNK data_020ee78c;
extern M2C_UNK data_020ee7a4;

void *func_02034d98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ee7a4;
    func_020b5d68(arg0 + 0x24);
    func_020b61b0(arg0 + 0x38);
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ee78c;
    return arg0;
}
