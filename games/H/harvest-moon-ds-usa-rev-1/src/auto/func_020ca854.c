#include "m2c.h"

extern M2C_UNK data_021cd128;
extern M2C_UNK data_021cc728;

M2C_UNK *func_020ca854(s32 arg0) {
    if (arg0 != 0) {
        return &data_021cd128;
    }
    return &data_021cc728;
}
