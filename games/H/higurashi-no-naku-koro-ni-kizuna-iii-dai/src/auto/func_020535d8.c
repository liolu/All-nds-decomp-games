#include "m2c.h"

extern M2C_UNK data_020d3cac;
extern M2C_UNK *data_020ea82c;

s32 func_020535d8(void) {
    data_020ea82c = &data_020d3cac;
    return (s32) &data_020d3cac;
}
