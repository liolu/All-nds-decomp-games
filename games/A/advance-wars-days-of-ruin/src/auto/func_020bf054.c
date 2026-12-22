#include "m2c.h"

s32 func_020bf054(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
        case 5:
            return arg1 + 5;
        case 1:
            return 8;
        default:
            return 0;
    }
}
