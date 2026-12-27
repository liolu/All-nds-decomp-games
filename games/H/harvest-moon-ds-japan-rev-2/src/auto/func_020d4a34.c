/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020dcbf8();                          /* extern */
u32 func_020f1834();   /* extern */
M2C_UNK func_020f1a04(); /* extern */
extern s32 data_021c230c;

u32 func_020d4a34(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c230c), u8 *, 0x5DEB) << 0x1E) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020f1a04(arg0, arg1, func_020dcbf8(arg0 + 0x10), 3);
    return func_020f1834(arg0, arg1, func_020dcbf8(arg0 + 0x40), 3);
}
