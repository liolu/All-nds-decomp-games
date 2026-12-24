/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d64ec;

void func_0206a294(s32 arg0) {
    if (arg0 == 1) {
        M2C_FIELD(&data_020d64ec, s32 *, 0x10) = 1;
        return;
    }
    M2C_FIELD(&data_020d64ec, s32 *, 0x10) = 0;
}
