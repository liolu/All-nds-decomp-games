/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ec5d0;

void *func_020bd4e0(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020ec5d0 + (arg0 * 0x10));
}
