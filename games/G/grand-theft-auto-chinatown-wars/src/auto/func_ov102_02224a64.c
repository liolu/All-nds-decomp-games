/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2234();                     /* extern */
s32 func_020a2290();                     /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_ov102_02220d00();                  /* extern */
s32 func_ov102_02224c20();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov102_02224a64(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov102_02224c20() != 0) {
        func_020a6cf8(sp18, &data_021ec67c);
        func_020a6cf8(spC, arg0 + 0x1C);
        func_020a2998(sp24, sp18, spC);
        func_020a2990(sp8, sp24);
        func_02001960(arg0 + 0x60, sp8);
        if (func_ov102_02220d00(arg0 + 0x60, 8) != 0) {
            M2C_FIELD(arg0, s32 *, 0x5C) = 0x80;
            return;
        }
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = func_020a74d8(sp0);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 2);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x90) != 0) && (M2C_FIELD(arg0, u8 *, 0x91) == 0)) {
            if (M2C_FIELD(arg0, u8 *, 0x121) != 0) {
                M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 2);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x90) != 0) && (M2C_FIELD(arg0, u8 *, 0x91) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) - 3);
            return;
        }
        if (func_020a2234(arg0 + 0x60, 0x18) != 0) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) - 2);
            return;
        }
        if (func_020a2290(arg0 + 0x60, 0xC) != 0) {
            M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 2);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
    }
}
