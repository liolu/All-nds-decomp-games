/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02052548();        /* extern */
M2C_UNK func_02052674();                 /* extern */

void func_020524fc(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_02052548(arg0, arg1, arg3);
    if ((arg1 == 0xFF) && (arg2 == 0xFF)) {
        M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) & ~3);
        return;
    }
    func_02052674(arg0, arg2);
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) | 1);
}
