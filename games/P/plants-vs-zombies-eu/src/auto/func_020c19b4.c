/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020de50c;

s32 func_020c19b4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020de50c + (arg0 * 4)));
}
