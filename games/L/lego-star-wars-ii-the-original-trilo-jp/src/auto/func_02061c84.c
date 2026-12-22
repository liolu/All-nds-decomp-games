/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02061db0();                            /* extern */
extern M2C_UNK data_021047fc;

void func_02061c84(s32 arg0) {
    M2C_FIELD(&data_021047fc, s32 *, 0x1C) = arg0;
    func_02061db0();
    M2C_FIELD(&data_021047fc, s32 *, 8)   = 0x26F;
    M2C_FIELD(&data_021047fc, s32 *, 0xC) = (s32) (M2C_FIELD(&data_021047fc, s32 *, 0x10) + 4);
    M2C_FIELD(&data_021047fc, s8 *, 0)    = (s8) arg0;
}
