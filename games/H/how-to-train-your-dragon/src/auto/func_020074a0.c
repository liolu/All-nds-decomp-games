/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020fdc00;

void func_020074a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)             = 0;
    M2C_FIELD(arg0, s32 *, 4)             = 0;
    M2C_FIELD(arg0, s32 *, 8)             = 0;
    M2C_FIELD(&data_020fdc00, void **, 4) = arg0;
}
