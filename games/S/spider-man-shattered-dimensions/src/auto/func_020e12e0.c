/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021383a0;

void func_020e12e0(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_021383a0;
        M2C_FIELD(arg1, u8 *, 4)       = (u8) M2C_FIELD(arg0, u8 *, 4);
    }
}
