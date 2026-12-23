/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b1d4();                              /* extern */
M2C_UNK func_0207ba74();                         /* extern */

void func_02066620(void) {
    if (M2C_FIELD(func_0206b1d4(), u8 *, 0x15) != 2) {
        M2C_FIELD(func_0206b1d4(), s8 *, 0x14) = 0;
        M2C_FIELD(func_0206b1d4(), s8 *, 0x16) = 0;
        func_0207ba74(M2C_FIELD(func_0206b1d4(), s32 *, 0x10));
    }
}
