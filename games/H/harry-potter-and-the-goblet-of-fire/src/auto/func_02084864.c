/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d05f0;
extern M2C_UNK data_020d50e8;

void func_02084864(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d05f0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d50e8;
}
