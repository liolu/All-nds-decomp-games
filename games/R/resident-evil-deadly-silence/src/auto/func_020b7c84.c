/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_0200d804(s32 arg0);
s32 func_0200d7f4(s32 arg0);

s32 func_020b7c84(s32 arg0) {
    s32 kind = func_0200d804(arg0);

    switch (func_0200d7f4(arg0)) {
        case 0:
            return 2;
        case 1:
            return 4;
        case -1:
            return 0;
        case 2:
            return 8;
        case 3:
            switch (kind) {
                case 1:
                    return 0x40;
                case 2:
                    return 0;
                default:
                    return 1;
            }
    }
    return 0;
}
