#include "m2c.h"

extern M2C_UNK data_021d00b4;
extern M2C_UNK data_021d0cb4;

M2C_UNK *func_020b25bc(s32 arg0) {
    if (arg0 != 0) {
        return &data_021d00b4;
    }
    return &data_021d0cb4;
}
