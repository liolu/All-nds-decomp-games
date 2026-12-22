#include "m2c.h"

extern M2C_UNK data_021d2940;

void func_0208c110(s32 arg0) {
    M2C_FIELD(&data_021d2940, s32 *, 4) = (s32) (M2C_FIELD(&data_021d2940, s32 *, 4) & ~(1 << arg0));
}
