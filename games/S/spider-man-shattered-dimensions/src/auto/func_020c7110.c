/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02121258;

void *func_020c7110(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02121258 + (arg0 * 8));
}
