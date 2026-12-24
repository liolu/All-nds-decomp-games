#include "m2c.h"

M2C_UNK func_0202e7fc(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0202e8c8(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0203c118;
extern M2C_UNK data_020473c0;

void func_0202ec0c(void) {
    M2C_UNK var_r4;

    var_r4 = 0x13;
    switch (M2C_FIELD(&data_0203c118, u32 *, 4)) {
        default:
            break;
        case 1:
            var_r4 = 0x53;
            break;
        case 8:
        case 9:
            var_r4 = 0x6B;
            break;
        case 7:
            var_r4 = 0xA0;
            break;
    }
    func_0202e7fc(&data_020473c0, var_r4);
    func_0202e8c8(&data_020473c0, var_r4);
}
