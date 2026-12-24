#include "m2c.h"

s32 func_020a3a08(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 0:
            return arg1 + 0x32B0;
        case 1:
            return arg1 + 0x34AC;
        case 2:
            return arg1 + 0x35BC;
        default:
            return arg1 + 0x32B0;
    }
}
