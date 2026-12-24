/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02162f68;
extern M2C_UNK data_027e021c;

s32 func_020cdca8(s32 arg0) {
    *(M2C_UNK *) arg0                      = &data_02162f68;
    M2C_FIELD(&data_027e021c, s32 *, 0x58) = 2;
    return arg0;
}
