#include "m2c.h"

s32 func_0200e318();
extern M2C_UNK data_020388b8;

s32 func_0200eb10(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x20F77E0;
        case 2:
            if ((M2C_FIELD(&data_020388b8, s32 *, 4) == 0) || ((func_0200e318() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FFEC20;
        case 4:
            return 0x027E1060;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
        case 1:
            return 0;
    }
}
