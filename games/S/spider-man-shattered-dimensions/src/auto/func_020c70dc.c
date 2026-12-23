/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02135afc;

void *func_020c70dc(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02135afc + (arg0 * 0x10));
}
