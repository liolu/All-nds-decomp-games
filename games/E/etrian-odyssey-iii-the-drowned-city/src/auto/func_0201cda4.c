/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020de80c;

s32 func_0201cda4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020de80c + (arg0 * 8)));
}
