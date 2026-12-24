/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;

void func_020ae15c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_021e263c, s32 *, 0x34) = arg1;
    if (arg1 == 0) {
        if (M2C_FIELD(&data_021e263c, s32 *, 0x30) != 0) {
            M2C_FIELD(&data_021e263c, s32 *, 0x30) = 1;
        }
    } else {
        M2C_FIELD(&data_021e263c, s32 *, 0x30) = 2;
    }
}
