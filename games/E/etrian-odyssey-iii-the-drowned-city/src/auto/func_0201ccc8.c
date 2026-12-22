/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e2c58;
extern M2C_UNK data_020e310c;
extern M2C_UNK data_020e35c0;

M2C_UNK *func_0201ccc8(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return &data_020e2c58;
        case 1:
            return &data_020e310c;
        default:
            return &data_020e35c0;
    }
}
