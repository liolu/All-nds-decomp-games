/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0206c2c0;

s32 func_0203959c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0206c2c0 + (arg0 * 4)));
}
