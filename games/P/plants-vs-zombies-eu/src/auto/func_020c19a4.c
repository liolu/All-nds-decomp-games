/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020ddb6c;

s32 func_020c19a4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020ddb6c + (arg0 * 4)));
}
