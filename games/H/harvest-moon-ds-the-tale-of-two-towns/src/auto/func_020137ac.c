/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205df1c;

s32 func_020137ac(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0205df1c + (arg0 * 4)));
}
