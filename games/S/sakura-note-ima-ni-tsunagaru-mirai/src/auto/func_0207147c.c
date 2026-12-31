/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0207147c(void *arg0, u32 arg1) {
    s32 kind;

    if (arg1 <= 3) {
        switch (arg1) {
        case 0:
            return 1;
        case 1:
            return 0;
        case 2:
            return 0;
        case 3:
            kind = *(s32 *) ((u8 *) arg0 + 0x68);
            switch (kind) {
            case 24:
                return 2;
            case 25:
                return 3;
            case 26:
                return 4;
            default:
                return 2;
            }
        }
    }
    return 0;
}
