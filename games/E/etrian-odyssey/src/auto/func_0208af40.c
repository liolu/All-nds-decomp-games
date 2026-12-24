#include "m2c.h"

extern M2C_UNK data_020f0fec;
extern M2C_UNK data_020f0ff0;

s32 func_0208af40(s32 arg0) {
    s32 var_r2;

    var_r2 = -1;
    if (*((M2C_UNK *) ((s8 *) &data_020f0ff0 + (arg0 << 5))) == 1) {
        var_r2 = *((M2C_UNK *) ((s8 *) &data_020f0fec + (arg0 << 5)));
    }
    return var_r2;
}
