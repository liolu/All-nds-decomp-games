/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0207708c;
extern M2C_UNK data_020788f4;

M2C_UNK *func_020251c0(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return &data_0207708c;
        case 1:
            return &data_020788f4;
        case 2:
            return &data_0207708c;
        default:
            return NULL;
    }
}
