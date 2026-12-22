/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205c33c();              /* extern */
extern M2C_UNK data_02102cb0;
extern u8 data_0210495c;
extern s32 data_027e02a8;

s32 func_0207d440(void) {
    if ((func_0205c33c(&data_02102cb0, 1) != 0) ||
        (!(data_027e02a8 & 0x40) && (((u32) (data_0210495c << 0x1B) >> 0x1F) != 0))) {
        return 1;
    }
    return 0;
}
