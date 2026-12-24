/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a2398(M2C_UNK, s32);                    /* extern */
extern M2C_UNK data_020d5ee0;

s32 func_0200f6a4(M2C_UNK arg0) {
    if (func_020a2398(arg0, M2C_FIELD(&data_020d5ee0, s32 *, 0x8C)) != 0) {
        return 1;
    }
    return 0;
}
