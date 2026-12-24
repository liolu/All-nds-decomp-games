/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_ov095_02220d00();            /* extern */
M2C_UNK func_ov095_02224c9c();                /* extern */
M2C_UNK func_ov095_02224ca8();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov095_02224bf8(void *arg0, s32 arg1) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = arg1 * 0xA8;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x580);
    if (((struct {
            u8 p[0x54];
            u8 v[1];
        } *) (temp_r4))
            ->v[temp_r6] == 0) {
        func_020a6cf8(sp20, arg0 + 0x1B0);
        func_020a6cf8(sp14, temp_r6 + temp_r4 + 0x1C);
        func_020a2998(sp2C, sp20, sp14);
        func_020a2990(sp10, sp2C);
        if (func_ov095_02220d00(sp10, 0x28) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x5A4) == 0) {
                func_ov095_02224c9c(arg0 + 0x584);
                func_02016c80(arg0 + 0x5C4);
                M2C_FIELD(arg0, s8 *, 0x1AF) = 1;
                func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
            }
            func_ov095_02224ca8(arg0, arg1);
        }
    }
}
