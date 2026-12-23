/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021141b0();                                /* extern */
extern M2C_UNK data_021676d8;

s32 func_02114768(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x021A4460;
        case 2:
            if ((M2C_FIELD(&data_021676d8, s32 *, 4) == 0) || ((func_021141b0() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFA5E0;
        case 4:
            return 0x027E14E0;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
