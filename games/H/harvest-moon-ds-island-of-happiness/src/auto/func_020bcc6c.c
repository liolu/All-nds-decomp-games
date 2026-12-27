#include "m2c.h"

M2C_UNK func_020178c0();                     /* extern */
s32 func_020bca5c();                                /* extern */
s32 func_020bcc58();                             /* extern */
extern s32 data_0216bd44;

s32 func_020bcc6c(void) {
    s32 var_r0;

    if (data_0216bd44 == 0) {
        var_r0 = func_020bcc58(0x13C4);
        if (var_r0 != 0) {
            var_r0 = func_020bca5c();
        }
        data_0216bd44 = var_r0;
    } else {
        func_020178c0(4);
        M2C_FIELD((void *) 0x04001008, u16 *, 0)    = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 2);
        M2C_FIELD((void *) 0x04001008, u16 *, 2)    = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 1);
        *(s32 *) 0x04001000                         = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1300;
        M2C_FIELD((void *) 0x04001008, u16 *, 0)    = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & 0x43) | 0x808);
        M2C_FIELD((void *) 0x04001008, u16 *, 2)    = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & 0x43) | 0xA08);
        M2C_FIELD((void *) 0x04001008, u16 *, 0x40) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0x40) & ~0x3F) | 0x19);
        M2C_FIELD((void *) 0x04001008, u16 *, 0x40) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0x40) & ~0x3F00) | 0x1900);
        M2C_FIELD((void *) 0x04001008, u16 *, 0x42) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0x42) & ~0x3F) | 0x1B);
        *(s32 *) 0x04001000                         = (*(s32 *) 0x04001000 & ~0xE000) | 0x6000;
    }
    return data_0216bd44;
}
