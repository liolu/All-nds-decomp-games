/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02147004;

void *func_02052064(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02147004 + (0xC4 * arg0));
}
