/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02099cac;
extern M2C_UNK data_02099cb4;
extern M2C_UNK data_020ba3b0;

s32 func_02006460(s32 arg0) {
    switch (M2C_FIELD(&data_020ba3b0, s32 *, 0xC)) { /* irregular */
        case 1:
            return *((M2C_UNK *) ((s8 *) &data_02099cb4 + (arg0 * 4)));
        case 2:
            return *((M2C_UNK *) ((s8 *) &data_02099cac + (arg0 * 4)));
        default:
            return 0;
    }
}
