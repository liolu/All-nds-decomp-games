#include "m2c.h"

extern M2C_UNK data_0214eb94;
extern M2C_UNK data_0214ed40;

M2C_UNK *func_02087e70(s32 arg0) {
    if ((arg0 >= 0) && ((u32) arg0 < 0x17U)) {
        return *((M2C_UNK *) ((s8 *) &data_0214eb94 + (arg0 * 4)));
    }
    return &data_0214ed40;
}
