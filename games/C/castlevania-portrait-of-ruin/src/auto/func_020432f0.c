/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020dff90;

s32 func_020432f0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020dff90 + (arg0 * 4)));
}
