/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02060b8c();                              /* extern */
s32 func_020d73f0();                             /* extern */
s32 func_020d7648();                             /* extern */

void func_020daf30(s32 *arg0, s32 *arg1) {
    if ((M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0xA1D8753A) || (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0x6C55FFB2) ||
        (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0xAEAE51F2)) {
        if ((M2C_FIELD(func_02060b8c(), u8 *, 0xE3) != 0) && (func_020d73f0(*arg1) != 0)) {
            *arg0 = 0;
            *arg1 = 0x03E60C88;
            return;
        }
        if ((M2C_FIELD(func_02060b8c(), u8 *, 0xE4) == 0) && (func_020d7648(*arg1) != 0)) {
            *arg0 = 0;
            *arg1 = 0x03E60C88;
        }
    }
}
