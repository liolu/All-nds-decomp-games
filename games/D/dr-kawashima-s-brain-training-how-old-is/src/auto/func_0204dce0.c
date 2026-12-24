#include "m2c.h"

extern s32 data_020dd988;
extern M2C_UNK data_020ddadc;

s32 func_0204dce0(void) {
    if ((s32) data_020dd988 >= 3) {
        return 0xE;
    }
    return *((M2C_UNK *) ((s8 *) &data_020ddadc + (data_020dd988 * 4)));
}
