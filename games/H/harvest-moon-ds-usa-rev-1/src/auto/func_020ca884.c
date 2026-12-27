#include "m2c.h"

extern M2C_UNK data_021cbf28;
extern M2C_UNK data_021ccb28;

M2C_UNK *func_020ca884(s32 arg0) {
    if (arg0 != 0) {
        return &data_021cbf28;
    }
    return &data_021ccb28;
}
