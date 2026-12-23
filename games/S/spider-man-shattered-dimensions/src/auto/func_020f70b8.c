/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213af98;

void func_020f70b8(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0213af98;
        M2C_FIELD(arg1, u8 *, 4)       = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(arg1, u8 *, 5)       = (u8) M2C_FIELD(arg0, u8 *, 5);
    }
}
