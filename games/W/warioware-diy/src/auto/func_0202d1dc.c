/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ba024;
extern M2C_UNK data_020ba03c;
extern M2C_UNK data_020ba048;

s32 func_0202d1dc(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return *((M2C_UNK *) ((s8 *) &data_020ba048 + (arg1 * 4)));
        case 1:
            return *((M2C_UNK *) ((s8 *) &data_020ba03c + (arg1 * 4)));
        case 2:
            return *((M2C_UNK *) ((s8 *) &data_020ba024 + (arg1 * 4)));
        default:
            return 0;
    }
}
