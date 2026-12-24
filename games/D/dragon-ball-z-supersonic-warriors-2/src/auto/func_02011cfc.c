/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

void *func_0200260c();                              /* extern */
extern void *data_020d5fe0;

void func_02011cfc(void) {
    u8 var_r5;
    void *temp_r0;
    void *temp_r2;

    temp_r0 = func_0200260c();
    var_r5  = 0;
    do {
        M2C_FIELD((data_020d5fe0 + (var_r5 * 4)), s32 *, 0x1BE20) = 0x26;
        M2C_FIELD((data_020d5fe0 + (var_r5 * 4)), s32 *, 0x1BE38) = 0x26;
        temp_r2                                                   = data_020d5fe0 + (var_r5 * 4) + 0x1B000;
        var_r5 += 1;
        M2C_FIELD(temp_r2, s32 *, 0xE44) = 0x26;
    } while ((u32) var_r5 < 3U);
    M2C_FIELD(data_020d5fe0, s32 *, 0x1BE50) = 0x26;
    M2C_FIELD(data_020d5fe0, s32 *, 0x1BE54) = 0x26;
    M2C_FIELD(data_020d5fe0, s8 *, 0x1BE58)  = 0;
    M2C_FIELD(data_020d5fe0, s8 *, 0x1BE59)  = 0;
    M2C_FIELD(data_020d5fe0, u16 *, 0x1BE5A) = (u16) M2C_FIELD(temp_r0, u16 *, 0x3A);
    M2C_FIELD(data_020d5fe0, s32 *, 0x1BE5C) = 8;
    M2C_FIELD(data_020d5fe0, s32 *, 0x1BE60) = 0;
    M2C_FIELD(data_020d5fe0, s32 *, 0x1BE64) = 0;
    M2C_FIELD(data_020d5fe0, s16 *, 0x1BE68) = 0;
    M2C_FIELD(data_020d5fe0, s16 *, 0x1BE6A) = 0;
    M2C_FIELD(data_020d5fe0, s16 *, 0x1BE6C) = 0;
    M2C_FIELD(data_020d5fe0, s16 *, 0x1BE6E) = 0;
}
