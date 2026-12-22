/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02109f00;
extern M2C_UNK data_02109f1c;
extern M2C_UNK data_02109f38;

M2C_UNK *func_020b9788(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return &data_02109f1c;
        case 1:
            return &data_02109f00;
        case 2:
            return &data_02109f38;
        default:
            return NULL;
    }
}
