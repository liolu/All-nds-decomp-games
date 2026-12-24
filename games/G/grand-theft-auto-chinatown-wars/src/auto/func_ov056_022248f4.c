/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020aa618();    /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov056_022248f4(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((func_020a74d8(arg0 + 0x64) != 0) && (M2C_FIELD(arg0, u8 *, 0x2D) == 0) && (M2C_FIELD(arg0, u8 *, 0x2C) == 1)) {
        func_02002008(sp8, 0);
        func_02002008(spC, 0xC);
        func_02002008(sp10, 0);
        func_02001c34(sp20, sp10, spC, sp8);
        func_020a6e68(sp2C, arg0 + 0x64, sp20);
        func_02001c54(arg0 + 0x6C, sp2C);
        func_02002008(sp4, 0xE);
        func_020a1694(arg0 + 0x1C, arg0 + 0x6C, sp4);
        func_020a6cf8(sp14, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        if (func_020aa618(arg0 + 0x1C, sp14, sp0) != 0) {
            M2C_FIELD(arg0, u8 *, 0x2D) = 1U;
            return 1;
        }
    }
    return 0;
}
