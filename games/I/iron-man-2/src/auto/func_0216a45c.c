/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02169df8();                                /* extern */
extern M2C_UNK data_021b6468;

s32 func_0216a45c(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x021B8260;
        case 2:
            if (M2C_FIELD(&data_021b6468, s32 *, 4) == 0) {
                return 0;
            }
            if ((func_02169df8() & 0xF) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFC0C0;
        case 4:
            return 0x02FE0700;
        case 5:
            return 0x02FFF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
