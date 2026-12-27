#include "m2c.h"

s32 func_ov002_021a9840(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 9:
        case 10:
        /* fallthrough */
        case 19:
        case 18:
            return 1;
        default:
            return 0;
    }
}
