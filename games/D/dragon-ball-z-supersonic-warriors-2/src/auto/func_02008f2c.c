/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d5e34;
extern M2C_UNK data_020d5e48;

s32 func_02008f2c(s32 arg0, u32 arg1, u32 arg2, u32 arg3, u16 arg4) {
    if ((arg1 <= (u32) M2C_FIELD(&data_020d5e48, u16 *, 0)) && ((u32) M2C_FIELD(&data_020d5e48, u16 *, 0) <= arg2) &&
        (arg3 <= (u32) M2C_FIELD(&data_020d5e48, u16 *, 2)) && ((u32) M2C_FIELD(&data_020d5e48, u16 *, 2) <= (u32) arg4) &&
        (data_020d5e34 & arg0)) {
        return 1;
    }
    return 0;
}
