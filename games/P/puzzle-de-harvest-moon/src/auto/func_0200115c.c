#include "m2c.h"

extern M2C_UNK data_0205eb6c;
extern M2C_UNK data_0205ebd8;

M2C_UNK *func_0200115c(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_0205eb6c + (arg0 * 4)));
    }
    return &data_0205ebd8;
}
