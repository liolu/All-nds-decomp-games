/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020dd980;

void *func_020527ac(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020dd980 + (arg0 * 0x10));
}
