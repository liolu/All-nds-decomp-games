/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6ba0();                 /* extern */

void func_0207574c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
        M2C_FIELD(arg0, s16 *, 0x68) = (s16) M2C_FIELD(arg0, s16 *, 0x9C);
        M2C_FIELD(arg0, s16 *, 0x6A) = (s16) M2C_FIELD(arg0, s16 *, 0x9E);
        M2C_FIELD(arg0, s16 *, 0x6C) = (s16) M2C_FIELD(arg0, s16 *, 0xA0);
    }
    func_020e6ba0(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x5C);
}
