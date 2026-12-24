/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                 /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020aaaac(); /* extern */
s32 func_ov088_02225e80();                    /* extern */

s32 func_ov088_02225d64(void *arg0, s32 arg1, M2C_UNK *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if ((s32) M2C_FIELD(arg0, s32 *, 0xD84) < 0x20) {
        func_02001c54(arg0 + 0x684 + (0x38 * M2C_FIELD(arg0, s32 *, 0xD88)), arg1);
        func_02001c54(arg0 + 0x690 + (0x38 * M2C_FIELD(arg0, s32 *, 0xD88)), arg2);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD88) * 0x38)), s32 *, 0x6A8) = arg3;
        func_02001960(arg0 + 0x6AC + (M2C_FIELD(arg0, s32 *, 0xD88) * 0x38), arg5);
        func_02001960(arg0 + 0x6B0 + (0x38 * M2C_FIELD(arg0, s32 *, 0xD88)), arg6);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD88) * 0x38)), s32 *, 0x6B4) = arg4;
        M2C_FIELD((arg0 + (0x38 * M2C_FIELD(arg0, s32 *, 0xD88))), s32 *, 0x6B8) = 1;
        func_02001c44(sp1C);
        func_02002008(sp0, arg3);
        func_02002008(sp4, 0);
        func_02002008(sp8, 0xA);
        func_02002008(spC, 0);
        func_02001c34(sp10, spC, sp8, sp4);
        func_020aaaac(sp10, sp0, sp1C);
        func_02001c54(arg0 + 0x69C + (0x38 * M2C_FIELD(arg0, s32 *, 0xD88)), sp1C);
        M2C_FIELD(arg0, s32 *, 0xD84) = (s32) (M2C_FIELD(arg0, s32 *, 0xD84) + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xD84) < 0x20) {
            M2C_FIELD(arg0, s32 *, 0xD88) = func_ov088_02225e80(arg0);
        }
        return 1;
    }
    return 0;
}
