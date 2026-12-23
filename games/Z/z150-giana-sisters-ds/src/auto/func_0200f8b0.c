/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0200ef28();                           /* extern */
s32 func_0200ef30();                             /* extern */
M2C_UNK func_02012084();                    /* extern */

void func_0200f8b0(void *arg0, s32 arg1) {
    if (M2C_FIELD(func_0200ef28(M2C_FIELD(arg0, s32 *, 0x10)), u8 *, 0x11A) != 0) {
        func_02012084(func_0200ef30(M2C_FIELD(arg0, s32 *, 0x10)), arg1);
    }
}
