/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e6010;
extern M2C_UNK data_020e607c;

M2C_UNK *func_02037044(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_020e6010 + (arg0 * 4)));
    }
    return &data_020e607c;
}
