/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020561ac();                                /* extern */
extern M2C_UNK data_020b2f18;

s32 func_02056714(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x020C7500;
        case 2:
            if ((M2C_FIELD(&data_020b2f18, s32 *, 4) == 0) || ((func_020561ac() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFA6A0;
        case 4:
            return 0x027E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
