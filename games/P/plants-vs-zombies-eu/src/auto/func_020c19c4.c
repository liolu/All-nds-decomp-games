/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020dcca4;

s32 func_020c19c4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020dcca4 + (arg0 * 4)));
}
