/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214e238;

void func_020dd8c0(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214e238;
    temp_r1                        = arg0 + 8;
    M2C_FIELD(arg0, void **, 8)    = NULL;
    M2C_FIELD(temp_r1, void **, 4) = temp_r1;
    M2C_FIELD(arg0, void **, 8)    = temp_r1;
}
