#include "m2c.h"

extern M2C_UNK data_02159a30;

void func_0209cf78(s16 arg0) {
    M2C_FIELD(&data_02159a30, u16 *, 0)    = (u16) (M2C_FIELD(&data_02159a30, u16 *, 0) & ~4);
    M2C_FIELD(&data_02159a30, s16 *, 0x1A) = arg0;
}
