#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
extern M2C_UNK data_020e2410;

s32 func_020a7a1c(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 5)) {
        func_02006c74();
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_020e2410 + (arg0 * 8)));
}
