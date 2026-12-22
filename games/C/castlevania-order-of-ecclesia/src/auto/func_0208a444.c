#include "m2c.h"

extern M2C_UNK data_021516c0;

void func_0208a444(s32 arg0) {
    M2C_FIELD(&data_021516c0, s32 *, 4) = (s32) (M2C_FIELD(&data_021516c0, s32 *, 4) & ~arg0);
}
