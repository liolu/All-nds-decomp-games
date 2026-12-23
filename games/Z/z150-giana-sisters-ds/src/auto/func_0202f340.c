/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02043130();                            /* extern */
extern M2C_UNK data_0205e184;

void *func_0202f340(void *arg0) {
    func_02043130();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e184;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 7;
    M2C_FIELD(arg0, s8 *, 0x13)    = 1;
    return arg0;
}
