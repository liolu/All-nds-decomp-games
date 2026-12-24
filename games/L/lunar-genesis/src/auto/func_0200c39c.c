/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020ac44c;

void func_0200c39c(s32 arg0) {
    if (arg0 == 1) {
        M2C_FIELD(&data_020ac44c, u16 *, 0x14) = (u16) (M2C_FIELD(&data_020ac44c, u16 *, 0x14) | 2);
        return;
    }
    M2C_FIELD(&data_020ac44c, u16 *, 0x14) = (u16) (M2C_FIELD(&data_020ac44c, u16 *, 0x14) | 1);
}
