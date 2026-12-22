/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ba018;
extern M2C_UNK data_020ba030;
extern M2C_UNK data_020ba054;

s32 func_0202d230(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return *((M2C_UNK *) ((s8 *) &data_020ba054 + (arg1 * 4)));
        case 1:
            return *((M2C_UNK *) ((s8 *) &data_020ba030 + (arg1 * 4)));
        case 2:
            return *((M2C_UNK *) ((s8 *) &data_020ba018 + (arg1 * 4)));
        default:
            return 0;
    }
}
