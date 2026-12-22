/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02054334();                /* extern */
s32 func_02054354();       /* extern */
extern s32 data_02141fec;

s32 func_0204127c(s32 arg0, s8 *arg1) {
    *arg1 = 0;
    switch (data_02141fec) {                        /* irregular */
        case 0x41:
            if (func_02054334(0, 3) != 0) {
                *arg1 = 0x5B;
            }
            break;
        case 0x2D:
            if (func_02054354(4, 2, 1) != 0) {
                *arg1 = 0x5B;
            }
            break;
        case 0xE:
            if (func_02054354(6, 1, 1) != 0) {
                *arg1 = 0x5B;
            }
            break;
    }
    return 1;
}
