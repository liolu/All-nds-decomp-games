/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_0218c964;
extern s16 data_022c5c08;

s32 func_020f322c(void) {
    if (data_022c5c08 != 0) {
        return 0;
    }
    switch (data_0218c964) {                        /* irregular */
        default:
        case 0:
        case 1:
            return 0x20;
        case 2:
            return 0;
    }
}
