#include "m2c.h"

extern M2C_UNK data_020d3d80;
extern M2C_UNK *data_020ea9cc;

s32 func_02053f24(void) {
    data_020ea9cc = &data_020d3d80;
    return (s32) &data_020d3d80;
}
