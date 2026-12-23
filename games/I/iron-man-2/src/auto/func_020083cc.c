/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021a565c;

void func_020083cc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)             = 0;
    M2C_FIELD(arg0, s32 *, 4)             = 0;
    M2C_FIELD(arg0, s32 *, 8)             = 0;
    M2C_FIELD(&data_021a565c, void **, 4) = arg0;
}
