/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205d454;

s32 func_02010a7c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0205d454 + (arg0 * 4))) & 3;
}
