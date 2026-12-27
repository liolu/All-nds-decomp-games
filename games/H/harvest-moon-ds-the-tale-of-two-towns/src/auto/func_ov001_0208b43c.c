/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0215b8bc;
extern M2C_UNK data_ov001_0215b8c4;
extern M2C_UNK data_ov001_0215b8cc;

M2C_UNK *func_ov001_0208b43c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 39:
        case 19:
            return &data_ov001_0215b8cc;
        case 0:
            return &data_ov001_0215b8bc;
        case 8:
            return &data_ov001_0215b8c4;
        default:
            return NULL;
    }
}
