/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02089118();                                /* extern */
extern M2C_UNK data_020d2134;

s32 func_02089650(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x020DBA40;
        case 2:
            if ((M2C_FIELD(&data_020d2134, s32 *, 4) == 0) || ((func_02089118() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FF82E0;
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
