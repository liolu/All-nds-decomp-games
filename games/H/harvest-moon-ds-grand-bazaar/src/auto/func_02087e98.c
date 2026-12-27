#include "m2c.h"

extern M2C_UNK data_0214ebf0;
extern M2C_UNK data_0214eff8;

M2C_UNK *func_02087e98(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_0214ebf0 + (arg0 * 4)));
    }
    return &data_0214eff8;
}
