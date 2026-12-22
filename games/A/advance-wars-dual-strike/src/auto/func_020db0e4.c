/* compiler: 1.2/b56 */
#include "m2c.h"

extern u16 data_022c5c20;

s32 func_020db0e4(void) {
    switch (data_022c5c20) {                        /* irregular */
        case 2:
            return 0;
        case 3:
            return 1;
        case 4:
            return 2;
        default:
            return 0;
    }
}
