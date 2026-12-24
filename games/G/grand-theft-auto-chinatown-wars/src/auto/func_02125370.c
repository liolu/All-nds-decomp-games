/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_02170a10;
extern M2C_UNK data_021f37cc;
extern s32 data_021f39e8;
extern s32 data_021f39f8;
extern s32 data_021f3a1c;
extern M2C_UNK data_021f3a2c;

void func_02125370(void) {
    data_021f3a1c                       = M2C_FIELD(data_02170a10, s32 *, 4);
    data_021f39e8                       = M2C_FIELD(data_02170a10, s32 *, 8);
    data_021f39f8                       = M2C_FIELD(data_02170a10, s32 *, 0xC);
    M2C_FIELD(&data_021f3a2c, s32 *, 0) = (s32) M2C_FIELD(data_02170a10, s32 *, 0x10);
    M2C_FIELD(&data_021f3a2c, s32 *, 4) = (s32) M2C_FIELD(data_02170a10, s32 *, 0x14);
    M2C_FIELD(&data_021f37cc, s32 *, 8) = (s32) (2 | M2C_FIELD(&data_021f37cc, s32 *, 8));
}
