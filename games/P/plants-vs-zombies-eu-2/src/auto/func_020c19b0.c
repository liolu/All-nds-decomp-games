/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020dcc90;

s32 func_020c19b0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020dcc90 + (arg0 * 4)));
}
