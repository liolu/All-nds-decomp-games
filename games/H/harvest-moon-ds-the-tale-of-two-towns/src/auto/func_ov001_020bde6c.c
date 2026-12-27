/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                       /* extern */
s32 func_ov001_020ca69c();                  /* extern */
u16 func_ov001_020f7d8c();                   /* extern */
extern u8 data_0204fc67;
extern M2C_UNK data_02052698;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020bde6c(void) {
    s32 temp_r0;
    u16 var_r4;

    if (func_ov001_020f7d8c(2) == 0x5F) {
        var_r4 = data_0204fc67 + 0x5E;
    } else {
        var_r4 = func_ov001_020f7d8c(2);
    }
    temp_r0 = func_ov001_020ca69c(var_r4, func_0200ca04(&data_02052698));
    switch (temp_r0) {                              /* irregular */
        case 2:
            M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x455;
            return;
        case 3:
            M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x456;
            return;
        case 4:
            M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x457;
            return;
        default:
            M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = 0x9FC;
            return;
    }
}
