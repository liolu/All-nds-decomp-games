/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u16 *func_02002a4c();                     /* extern */
s32 func_02002ad0();                             /* extern */

void func_0200dc70(void *arg0) {
    if (func_02002ad0(arg0 + 0x14) != 0) {
        return;
    }
    if (*func_02002a4c(arg0 + 0x14, M2C_FIELD(arg0, u8 *, 0x20)) == 0) {
        M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) & ~2);
    }
}
