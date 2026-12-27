#include "m2c.h"

M2C_UNK func_01ff8558();           /* extern */
s32 func_02011738();                                /* extern */
s32 func_02011748();                                /* extern */
s32 func_020351dc();                                /* extern */
extern u32 data_02165080;
extern s32 data_0226ecbc;
extern s32 data_0226ecc0;

void func_02087398(s32 arg0) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_020351dc();
    temp_r4 = func_02011738();
    func_01ff8558(temp_r6, (u8) ((((u32) data_02165080 >> 4) & 1) + 0x2D), (s16) (temp_r4 + ((s32) data_0226ecc0 >> 8)),
                  (s16) ((func_02011748() + ((s32) data_0226ecbc >> 8)) - arg0));
}
