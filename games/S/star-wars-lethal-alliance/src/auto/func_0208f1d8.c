#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */
extern M2C_UNK data_020ec640;

s32 func_0208f1d8(u32 arg0) {
    if (arg0 > 1U) {
        func_0207ab28();
    }
    return *((M2C_UNK *) ((s8 *) &data_020ec640 + (arg0 * 4)));
}
