/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02048d1c();                 /* extern */

void func_02044724(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x11CCA) != 0) && ((u32) (M2C_FIELD(arg0, s32 *, 0x6D4) - 1) <= 1U)) {
        func_02048d1c(arg0 + 0x11CD4, M2C_FIELD(arg0, s32 *, 0x11058));
    }
    M2C_FIELD(arg0, s32 *, 0x11D10) = 0;
    M2C_FIELD(arg0, s32 *, 0x11D14) = 0;
}
