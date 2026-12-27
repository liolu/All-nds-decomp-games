#include "m2c.h"

extern M2C_UNK data_021d10b4;
extern M2C_UNK data_021d06b4;

M2C_UNK *func_020b24dc(s32 arg0) {
    if (arg0 != 0) {
        return &data_021d10b4;
    }
    return &data_021d06b4;
}
