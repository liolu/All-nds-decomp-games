/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02109f20;
extern M2C_UNK data_02109f3c;
extern M2C_UNK data_02109f58;

M2C_UNK *func_020b9788(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return &data_02109f3c;
        case 1:
            return &data_02109f20;
        case 2:
            return &data_02109f58;
        default:
            return NULL;
    }
}
