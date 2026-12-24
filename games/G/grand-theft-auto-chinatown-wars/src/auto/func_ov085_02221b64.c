/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                 /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a77c0();                             /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                          /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_020b7d60();           /* extern */
M2C_UNK func_ov085_02221c9c();                /* extern */

void func_ov085_02221b64(void *arg0) {
    M2C_UNK sp18;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    temp_r0 = func_020a77c0(arg0 + 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 10:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) - 0x55);
            var_r0                       = 1;
            break;
        case 1:
        case 2:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) - 1);
            var_r0                       = 1;
            break;
        default:
            var_r0 = 0;
            break;
    }
    if (var_r0 != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x38);
        var_r4    = 0;
        if (temp_r0_2 > 0xBE) {
            func_020b7cc0(arg0 + 0x1C, 0xFF);
        } else if (temp_r0_2 > 0xA0) {
            func_020b7cc0(arg0 + 0x1C, 0xBE);
        } else if (temp_r0_2 > 0x82) {
            func_020b7cc0(arg0 + 0x1C, 0xA0);
        } else if (temp_r0_2 > 0x50) {
            func_020b7cc0(arg0 + 0x1C, 0x82);
        } else if (temp_r0_2 > 0x1E) {
            func_020b7cc0(arg0 + 0x1C, 0x50);
        } else {
            func_020b7cc0(arg0 + 0x1C, 0x1E);
            func_02001970(&sp18, 0xF85);
            func_020b7d60(arg0 + 0x1C, &sp18);
            func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
            func_020a71f4(arg0 + 0x1C, 0);
            var_r4 = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) - M2C_FIELD(arg0, s32 *, 0x38));
        if (var_r4 == 0) {
            if (func_020aac08(arg0 + 0x30) != 0) {
                func_020aab5c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x34), 1);
            }
        } else {
            if (func_020aac08(arg0 + 0x30) != 0) {
                func_020aab5c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x3C) - 0x1E, 0);
            }
            func_ov085_02221c9c(arg0 + 0x40);
        }
    }
}
