#include "m2c.h"

M2C_UNK func_0202ad04();     /* extern */
s32 func_0208ff2c();                                /* extern */
extern u8 data_02157830;
extern M2C_UNK data_02157834;

s32 func_0208febc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (data_02157830 == 0) {
        return 0;
    }
    if (func_0208ff2c() == 0) {
        return 0;
    }
    if (arg0 != -1) {
        func_0202ad04(&data_02157834, arg0, 0);
    }
    func_0202ad04(&data_02157834, arg1, arg2);
    return 1;
}
