/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ed2f8;

void *func_020d4830(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_020ed2f8 + (arg0 * 0x10));
}
