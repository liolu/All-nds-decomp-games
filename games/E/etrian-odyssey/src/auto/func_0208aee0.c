#include "m2c.h"

extern M2C_UNK data_020f0ff0;

s32 func_0208aee0(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_020f0ff0 + (arg0 << 5))) == 1) {
        return 1;
    }
    return 0;
}
