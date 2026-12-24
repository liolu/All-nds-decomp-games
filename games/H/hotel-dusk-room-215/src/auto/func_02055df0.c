#include "m2c.h"

M2C_UNK func_02057ce0();                      /* extern */
M2C_UNK func_0209b1e0();                      /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea5b0;
extern M2C_UNK data_020f42d0;
extern M2C_UNK data_020f4300;

void *func_02055df0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea5b0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f42d0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4300;
    func_0209b1e0(arg0 + 0x14);
    func_02057ce0(arg0 + 0x2F0);
    return arg0;
}
