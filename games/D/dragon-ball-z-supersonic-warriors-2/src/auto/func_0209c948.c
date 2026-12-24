/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020706f8(u8);                              /* extern */
extern M2C_UNK data_020d9384;

u8 func_0209c948(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020706f8(M2C_FIELD(&data_020d9384, u8 *, 8));
    temp_r4 = func_020706f8(M2C_FIELD(&data_020d9384, u8 *, 6));
    return (u8) (temp_r5 + (temp_r4 + func_020706f8(M2C_FIELD(&data_020d9384, u8 *, 7))));
}
