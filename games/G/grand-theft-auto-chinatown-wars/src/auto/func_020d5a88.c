/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d4cf0();                            /* extern */

void func_020d5a88(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s8 *, 0x95) > 0) && (M2C_FIELD(arg0, u8 *, 0xAC) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0, s32 *, 0xA8) + 1);
    } else {
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    }
    func_020d4cf0(arg0);
}
