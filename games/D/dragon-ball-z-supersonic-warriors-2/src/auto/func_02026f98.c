/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020d6010;

u8 func_02026f98(void *arg0) {
    u8 var_r0;

    if ((s32) ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D0) >> 8) >=
        (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + ((s32) (u8) (M2C_FIELD(arg0, u8 *, 7) + 0x20) >> 6)), u8 *, 0x1F)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
