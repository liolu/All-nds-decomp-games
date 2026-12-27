#include "m2c.h"

extern M2C_UNK data_021c3728;
extern M2C_UNK data_021c5728;

M2C_UNK *func_020bf9c0(s32 arg0) {
    if (arg0 != 0) {
        return &data_021c3728;
    }
    return &data_021c5728;
}
