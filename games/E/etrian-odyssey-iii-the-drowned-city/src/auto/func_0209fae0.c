/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ea084;
extern M2C_UNK data_020ea288;
extern M2C_UNK data_020ea51c;
extern M2C_UNK data_020ea984;
extern M2C_UNK data_020eaf18;

M2C_UNK *func_0209fae0(u32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_020ea288;
            break;
        case 1:
            var_r1 = &data_020ea984;
            break;
        case 3:
            var_r1 = &data_020ea084;
            break;
        case 4:
            var_r1 = &data_020ea51c;
            break;
        case 2:
            var_r1 = &data_020eaf18;
            break;
    }
    return var_r1;
}
