#include "m2c.h"

s32 func_ov002_021908fc(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return 0x1000;
        case 1:
            return 0x2000;
        case -1:
            return 0x400;
        default:
            return 0;
    }
}
