#include "m2c.h"

M2C_UNK func_02000e5c();                     /* extern */
extern M2C_UNK data_02099038;

void func_0201d538(s32 arg0) {
    if (arg0 != 1) {
        if (arg0 == 2) {
            M2C_FIELD(&data_02099038, s32 *, 4) = 2;
            M2C_FIELD(&data_02099038, s8 *, 0)  = 0;
        }
    } else {
        M2C_FIELD(&data_02099038, s32 *, 4) = 1;
        M2C_FIELD(&data_02099038, s8 *, 0)  = -0x10;
    }
    func_02000e5c(0x0400006C, M2C_FIELD(&data_02099038, s8 *, 0));
    func_02000e5c(0x0400106C, M2C_FIELD(&data_02099038, s8 *, 0));
}
