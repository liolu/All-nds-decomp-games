/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021359f0();                                /* extern */
extern M2C_UNK data_021f973c;

s32 func_02135fe0(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x0223D160;
        case 2:
            if ((M2C_FIELD(&data_021f973c, s32 *, 4) == 0) || ((func_021359f0() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFFD60;
        case 4:
            return 0x027E0A20;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
