/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c9498;

void *func_02005cd0(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020c9498 + (arg0 * 8));
}
