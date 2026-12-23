/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02148980;

s32 func_020adf1c(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_02148980 + (arg1 * 4)));
}
