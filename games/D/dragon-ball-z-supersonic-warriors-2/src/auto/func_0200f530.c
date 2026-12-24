/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a2770(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020a4020(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_020d5ee0;
extern M2C_UNK data_020d5f7c;

void func_0200f530(s32 arg0) {
    if (M2C_FIELD(&data_020d5ee0, u16 *, 0xA0) & 1) {
        func_020a2770(&data_020d5f7c, arg0);
    } else {
        func_020a4020(&data_020d5f7c, arg0, 0);
    }
    M2C_FIELD(&data_020d5ee0, s32 *, 0xA8) = arg0;
}
