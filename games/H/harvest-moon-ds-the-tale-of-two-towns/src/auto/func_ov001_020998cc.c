/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0216d588;

s32 func_ov001_020998cc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov001_0216d588 + (arg0 * 4)));
}
