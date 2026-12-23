/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203f3b0();                                /* extern */
extern M2C_UNK data_020c2878;

s32 func_0203f950(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x021030C0;
        case 2:
            if ((M2C_FIELD(&data_020c2878, s32 *, 4) == 0) || ((func_0203f3b0() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FF91E0;
        case 4:
            return 0x027C0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
