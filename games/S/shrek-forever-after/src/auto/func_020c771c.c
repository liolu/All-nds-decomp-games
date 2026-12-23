/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02122b90;

void func_020c771c(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02122b90;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
}
