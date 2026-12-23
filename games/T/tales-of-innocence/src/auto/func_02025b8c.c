/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208f7e4;
extern M2C_UNK data_0208f854;

M2C_UNK *func_02025b8c(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_0208f7e4 + (arg0 * 4)));
    }
    return &data_0208f854;
}
