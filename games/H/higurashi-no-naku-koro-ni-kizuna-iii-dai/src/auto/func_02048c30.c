#include "m2c.h"

extern M2C_UNK data_020d3b7c;
extern M2C_UNK *data_020e5f98;

s32 func_02048c30(void) {
    data_020e5f98 = &data_020d3b7c;
    return (s32) &data_020d3b7c;
}
