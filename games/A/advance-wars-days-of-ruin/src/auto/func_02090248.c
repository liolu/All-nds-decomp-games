#include "m2c.h"

M2C_UNK func_0202ac60();          /* extern */
M2C_UNK func_0202d944();          /* extern */
s32 func_02090350();                                /* extern */
s32 func_02090370();                                /* extern */
extern u8 data_02157830;
extern M2C_UNK data_02157838;
extern M2C_UNK data_0215783c;

s32 func_02090248(M2C_UNK arg0) {
    if (data_02157830 == 0) {
        return 0;
    }
    if (func_02090350() != 0) {
        func_0202ac60(&data_0215783c, arg0);
    }
    if (func_02090370() != 0) {
        func_0202d944(&data_02157838, arg0);
    }
    return 1;
}
