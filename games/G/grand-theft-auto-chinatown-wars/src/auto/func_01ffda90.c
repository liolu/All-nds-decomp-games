/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215ad60;
extern M2C_UNK data_0215ad6c;

s32 func_01ffda90(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ad60;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) * (M2C_UNK *) arg1;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (arg1 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ad6c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
