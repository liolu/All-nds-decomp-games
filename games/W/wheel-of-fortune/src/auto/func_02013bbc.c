/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020daa34;

void func_02013bbc(s32 *arg0, s32 arg1) {
    *arg0                               = M2C_FIELD(&data_020daa34, s32 *, 4);
    M2C_FIELD(&data_020daa34, s32 *, 4) = arg1;
}
