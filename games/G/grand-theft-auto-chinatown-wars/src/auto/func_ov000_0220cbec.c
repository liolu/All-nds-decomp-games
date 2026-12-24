/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a7d4c();           /* extern */
M2C_UNK func_020a7d78();           /* extern */
M2C_UNK func_020aa640();        /* extern */
M2C_UNK func_020af13c();                 /* extern */
M2C_UNK func_020af24c();              /* extern */

s32 func_ov000_0220cbec(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x7F4) < 0x1B) {
        func_02001ff8(sp14);
        func_020a7d4c(arg0 + 0x188 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4)), sp14);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x7F4) * 0x28)), s32 *, 0x18C) = arg2;
        func_020a7d78(sp0, arg0 + 0x188 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4)));
        func_020aa640(sp8, sp0);
        func_02001c54(arg0 + 0x1A4 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4)), sp8);
        func_020a17c8(sp0);
        func_020af24c(arg0 + 0x1C, arg0 + 0x1A4 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4)));
        if (arg2 == 3) {
            M2C_FIELD((arg0 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4))), s8 *, 0x194) = 1;
            func_020af13c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x7F4));
        } else {
            M2C_FIELD((arg0 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4))), s8 *, 0x194) = 0;
        }
        M2C_FIELD((arg0 + (0x28 * M2C_FIELD(arg0, s32 *, 0x7F4))), s32 *, 0x190) = -1;
        M2C_FIELD(arg0, s32 *, 0x7F4)                                            = (s32) (M2C_FIELD(arg0, s32 *, 0x7F4) + 1);
        return M2C_FIELD(arg0, s32 *, 0x7F4) - 1;
    }
    return -1;
}
