/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ba3b0;

s32 func_02006420(void) {
    switch (M2C_FIELD(&data_020ba3b0, s32 *, 0xC)) { /* irregular */
        case 1:
            return 3;
        case 2:
            return 2;
        default:
            return 0;
    }
}
