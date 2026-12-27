#include "m2c.h"

extern M2C_UNK data_ov002_021db664;

s32 func_ov002_021b64a4(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg0) {                                 /* irregular */
        case 0x67:
        case 0x68:
        case 0x69:
            var_r3 = 1;
            break;
        case 0x17B:
        case 0x17A:
        case 0x179:
            var_r3 = 2;
            break;
    }
    return *((M2C_UNK *) ((s8 *) &data_ov002_021db664 + (var_r3 * 4)));
}
