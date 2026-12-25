/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02051080(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;

    switch (arg1) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            switch (arg0) {
                case 0:
                    return 0;
                case 1:
                    return 0x13;
                case 2:
                    return 0x23;
            }
            break;
        case 3:
            switch (arg0) {
                case 0:
                    return 1;
                case 1:
                    return arg2 != 0 ? 0x10 : 0xE;
                case 2:
                    return arg2 != 0 ? 0x20 : 0x1E;
            }
            break;
    }
    return r;
}
