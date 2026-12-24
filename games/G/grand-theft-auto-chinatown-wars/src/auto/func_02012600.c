/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02012600(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 == 3) && (arg2 == 2)) {
        M2C_FIELD(arg0, s8 *, 0x2951)  = 1;
        M2C_FIELD(arg0, s32 *, 0x2930) = 0x14;
        return arg0;
    }
    if ((arg1 == 4) && (arg2 == 3)) {
        M2C_FIELD(arg0, s8 *, 0x2951)  = 0;
        M2C_FIELD(arg0, s32 *, 0x2930) = 0x14;
    }
    return arg0;
}
