/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02055160();             /* extern */
void *func_0205c42c();                           /* extern */
extern M2C_UNK data_0209b4dc;

s32 func_0205d19c(s32 arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(func_0205c42c(0x10), u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0 == 0) || (temp_r0 == 6)) && (func_02055160(arg0 + 0xC, &data_0209b4dc, 8) == 0)) {
        return 8;
    }
    return 0;
}
