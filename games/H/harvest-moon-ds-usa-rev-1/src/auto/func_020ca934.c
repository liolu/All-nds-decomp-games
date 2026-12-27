#include "m2c.h"

extern M2C_UNK data_021cc128;
extern M2C_UNK data_021ccd28;

M2C_UNK *func_020ca934(s32 arg0) {
    if (arg0 != 0) {
        return &data_021cc128;
    }
    return &data_021ccd28;
}
