#include "m2c.h"

extern M2C_UNK data_02280a50;
extern M2C_UNK data_02280a54;

M2C_UNK *func_02114c20(s32 arg0) {
    M2C_FIELD(&data_02280a50, s32 *, 4) = arg0;
    return &data_02280a54;
}
