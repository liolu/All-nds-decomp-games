/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02002a84(void *, u8);                      /* extern */

void func_0200dd3c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) M2C_FIELD(arg0, u8 *, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = func_02002a84(arg0 + 0x14, M2C_FIELD(arg0, u8 *, 0x20));
}
