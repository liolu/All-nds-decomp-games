/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001eb0();                                /* extern */

s32 func_020708c8(void) {
    if (func_02001eb0() & 0x100000) {
        return 1;
    }
    return 0;
}
