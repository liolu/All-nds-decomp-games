#include "m2c.h"

s32 func_02016dcc();                                /* extern */
s16 func_02061ca8(M2C_UNK, M2C_UNK, M2C_UNK, s32);  /* extern */
M2C_UNK func_02088a58(void *, M2C_UNK);             /* extern */

void func_020bb158(void *arg0) {
    s32 var_r0;
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        if (func_02016dcc() != 0) {
            var_r0 = 0;
        } else {
            M2C_FIELD(arg0, u8 *, 4) = 4U;
            goto block_4;
        }
    } else {
    block_4:
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 4:
            M2C_FIELD(arg0, s16 *, 0)  = func_02061ca8(0x100, 0, 8, M2C_FIELD(arg0, s32 *, 8));
            M2C_FIELD(arg0, s16 *, 2)  = func_02061ca8(0xC0, 0, 8, M2C_FIELD(arg0, s32 *, 8));
            M2C_FIELD(arg0, s8 *, 0xC) = (s8) func_02061ca8(0, 0x18, 8, M2C_FIELD(arg0, s32 *, 8));
            if ((s32) M2C_FIELD(arg0, s32 *, 8) > 8) {
                M2C_FIELD(arg0, u8 *, 4)   = 1U;
                M2C_FIELD(arg0, s32 *, 8)  = 0;
                M2C_FIELD(arg0, s16 *, 0)  = 0;
                M2C_FIELD(arg0, s16 *, 2)  = 0;
                M2C_FIELD(arg0, s8 *, 0xC) = 0x18;
            }
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
            return;
        case 6:
            if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 8) {
                return;
            }
            func_02088a58(arg0, 0);
            return;
    }
}
