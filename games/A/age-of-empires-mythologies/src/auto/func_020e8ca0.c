/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020ed800();                              /* extern */
M2C_UNK func_020fe1f4();                         /* extern */

void func_020e8ca0(void) {
    if (M2C_FIELD(func_020ed800(), u8 *, 0x15) != 2) {
        M2C_FIELD(func_020ed800(), s8 *, 0x14) = 0;
        M2C_FIELD(func_020ed800(), s8 *, 0x16) = 0;
        func_020fe1f4(M2C_FIELD(func_020ed800(), s32 *, 0x10));
    }
}
