#include "m2c.h"

M2C_UNK func_0202ad90();     /* extern */
s32 func_0208ff2c();                                /* extern */
extern u8 data_02157830;
extern M2C_UNK data_02157834;

s32 func_0208ff94(M2C_UNK arg0) {
    if (data_02157830 == 0) {
        return 0;
    }
    if (func_0208ff2c() == 0) {
        return 0;
    }
    func_0202ad90(&data_02157834, 0xFFFF, arg0);
    return 1;
}
