/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ec78e;

void *func_0201bc20(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020ec78e + (arg0 * 8));
}
