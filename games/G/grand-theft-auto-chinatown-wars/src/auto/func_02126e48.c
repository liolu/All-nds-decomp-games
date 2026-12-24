/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126e48(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        return -1;
    }
    switch (arg1) {                                 /* irregular */
        case 3:
            if (M2C_FIELD(arg0, s8 *, 0x72) == 1) {
                return 0;
            }
            return 4;
        case 4:
            if (4 & arg2) {
                M2C_FIELD(arg0, s8 *, 0x72) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 0x72) = 1;
            }
        /* fallthrough */
        default:
            return 0;
    }
}
