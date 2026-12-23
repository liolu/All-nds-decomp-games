/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c309c;
extern M2C_UNK data_020c30dc;
extern void **data_027e00b8;

void func_0203027c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c309c, s32 *, 0)    = arg0;
    M2C_FIELD(&data_020c309c, s32 *, 4)    = arg1;
    M2C_FIELD(&data_020c309c, s16 *, 8)    = 0;
    M2C_FIELD(&data_020c30dc, s16 *, 0x10) = 0;
    M2C_FIELD(*data_027e00b8, M2C_UNK(**)(void **, s32), 0x1C)(data_027e00b8, 0x27);
}
