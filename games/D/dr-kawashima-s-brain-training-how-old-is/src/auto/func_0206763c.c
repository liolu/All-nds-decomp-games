/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02019024(); /* extern */
extern u8 data_020dd968;
extern M2C_UNK data_020e0198;

M2C_UNK *func_0206763c(M2C_UNK arg0, u8 arg1) {
    M2C_UNK var_r2;
    u8 var_r1;

    var_r1 = arg1;
    if (var_r1 == -1U) {
        var_r1 = data_020dd968;
    }
    switch (var_r1) {
        default:
        /* fallthrough */
        case 0:
        case 1:
            var_r2 = 0x65;
            break;
        case 3:
            var_r2 = 0x67;
            break;
        case 4:
            var_r2 = 0x69;
            break;
        case 5:
            var_r2 = 0x73;
            break;
        case 2:
            var_r2 = 0x66;
            break;
        case 6:
            var_r2 = 0x64;
            break;
    }
    func_02019024(&data_020e0198, arg0, var_r2);
    return &data_020e0198;
}
