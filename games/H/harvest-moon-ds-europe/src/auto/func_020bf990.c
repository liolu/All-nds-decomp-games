#include "m2c.h"

extern M2C_UNK data_021c1128;
extern M2C_UNK data_021c1d28;

M2C_UNK *func_020bf990(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c1128;
    }
    return &data_021c1d28;
}
