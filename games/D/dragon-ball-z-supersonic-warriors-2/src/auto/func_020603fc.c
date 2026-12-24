/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02007874();                                /* extern */

void func_020603fc(void *arg0) {
    if (func_02007874() == 0) {
        M2C_FIELD(arg0, s16 *, 0x20) = 1;
    }
}
