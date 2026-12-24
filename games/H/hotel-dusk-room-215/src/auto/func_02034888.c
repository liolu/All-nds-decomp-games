#include "m2c.h"

M2C_UNK func_020b45dc();                         /* extern */
M2C_UNK func_020b4a24();                      /* extern */
extern M2C_UNK data_020ee094;
extern M2C_UNK data_020ee0ac;

void *func_02034888(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ee0ac;
    func_020b45dc(arg0 + 0x24);
    func_020b4a24(arg0 + 0x38);
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ee094;
    return arg0;
}
