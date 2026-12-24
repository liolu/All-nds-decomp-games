/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e0080;

s32 func_ov170_022358cc(s32 arg0) {
    *(M2C_UNK *) arg0                   = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    return arg0;
}
