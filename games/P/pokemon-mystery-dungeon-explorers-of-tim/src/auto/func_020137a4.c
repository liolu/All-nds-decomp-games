#include "m2c.h"

u32 func_020093c0();                          /* extern */
M2C_UNK func_02009738();                      /* extern */

u32 func_020137a4(void *arg0) {
    u32 temp_r0;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x78) << 0x1D) >> 0x1F) != 0) {
        func_02009738(arg0 + 0x14);
        func_020093c0(arg0);
    }
    temp_r0 = (u32) (M2C_FIELD(arg0, u8 *, 0x78) << 0x1C) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_02009738(arg0 + 0x50);
    return func_020093c0(arg0 + 0x3C);
}
