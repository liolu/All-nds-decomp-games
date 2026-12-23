/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e4c70;

void *func_020064f8(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020e4c70 + (0x38 * arg0));
}
