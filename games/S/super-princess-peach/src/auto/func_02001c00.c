/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */

void func_02001c00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 4) = 1;
    if (arg1 == 0) {
        return;
    }
    VBlankIntrWait();
}
