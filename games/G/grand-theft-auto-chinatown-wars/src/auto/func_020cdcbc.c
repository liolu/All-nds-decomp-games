/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02162f68;
extern M2C_UNK data_021ecae0;
extern M2C_UNK data_027e021c;

s32 func_020cdcbc(s32 arg0) {
    *(M2C_UNK *) arg0                        = &data_02162f68;
    M2C_FIELD(&data_027e021c, s32 *, 0x58)   = 2;
    *(M2C_UNK *) arg0                        = (M2C_UNK *) M2C_FIELD(&data_021ecae0, M2C_UNK **, 4);
    M2C_FIELD(&data_021ecae0, M2C_UNK **, 4) = (M2C_UNK *) arg0;
    M2C_FIELD(&data_021ecae0, u16 *, 8)      = (u16) (M2C_FIELD(&data_021ecae0, u16 *, 8) + 1);
    return arg0;
}
