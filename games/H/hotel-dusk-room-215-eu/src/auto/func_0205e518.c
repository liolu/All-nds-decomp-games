#include "m2c.h"

M2C_UNK func_0205f2dc();                      /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020f7298;
extern M2C_UNK data_020f72c8;

void *func_0205e518(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f7298;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f72c8;
    func_0205f2dc(arg0 + 0x24);
    func_0208a5c0(arg0 + 0x1DC);
    return arg0;
}
