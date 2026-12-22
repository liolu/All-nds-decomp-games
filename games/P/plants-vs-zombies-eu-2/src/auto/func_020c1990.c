/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020ddb58;

s32 func_020c1990(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020ddb58 + (arg0 * 4)));
}
