/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020706f8(M2C_UNK);                         /* extern */
s32 func_0209c948();                                /* extern */
extern M2C_UNK data_020d9384;

s32 func_0209c900(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0209c948();
    if ((u32) (u8) (temp_r4 + func_020706f8(arg0)) <= (u32) M2C_FIELD(&data_020d9384, u8 *, 0x6A)) {
        return 1;
    }
    return 0;
}
