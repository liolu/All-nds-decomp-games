/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020a6d7c();                              /* extern */

void func_020a6e04(void *arg0) {
    M2C_FIELD(func_020a6d7c(), s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0xAB4)           = (s32) (M2C_FIELD(arg0, s32 *, 0xAB4) - 1);
}
