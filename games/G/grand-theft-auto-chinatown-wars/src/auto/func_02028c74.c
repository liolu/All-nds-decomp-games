/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e0080;

s32 func_02028c74(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 4)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    return arg0;
}
