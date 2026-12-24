/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020026e4(M2C_UNK);                     /* extern */
M2C_UNK func_02002928();                            /* extern */
extern M2C_UNK data_020d6850;

s32 func_02075364(void) {
    s32 var_r4;

    var_r4 = 0;
    switch (M2C_FIELD(&data_020d6850, s16 *, 0x10)) {
        default:
            break;
        case 0:
            var_r4 = 4;
            break;
        case 1:
            var_r4 = 1;
            break;
        case 2:
            var_r4 = 0x11;
            break;
        case 3:
            var_r4 = 4;
            break;
        case 5:
            var_r4 = 3;
            break;
        case 6:
            var_r4 = 0xC;
            break;
        case 7:
            var_r4 = 8;
            break;
        case 8:
            var_r4 = 9;
            break;
        case 4:
            var_r4 = 2;
            break;
    }
    func_02002928();
    func_020026e4(0);
    return var_r4;
}
