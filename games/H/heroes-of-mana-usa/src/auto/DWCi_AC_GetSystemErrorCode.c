#include "m2c.h"

s32 DWCi_AC_GetSystemErrorCode(u32 error) {
    switch (error) {
        case 1:
            return -9;
        case 0:
            return -0xA;
        case 2:
            return -8;
        case 3:
            return -7;
        default:
            return 0;
    }
}
