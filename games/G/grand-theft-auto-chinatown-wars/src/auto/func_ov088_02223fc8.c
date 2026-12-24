/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov088_022240b4(); /* extern */
M2C_UNK func_ov088_022242c4();   /* extern */
s32 func_ov088_022244c0();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov088_02223fc8(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov088_022244c0() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) == 3) {
                func_020b400c(sp20, &data_021ec67c);
                func_020ac968(arg0 + 0x1C, sp20, 0x10D00000);
                func_020a2660(sp20);
                return;
            }
            func_020ace88(arg0 + 0x1C, 0xD);
            func_020ace88(arg0 + 0x1C, 0xF);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x24) == 3) {
                func_020abc14(sp18, arg0 + 0x1C);
                func_ov088_022240b4(M2C_FIELD(arg0, s32 *, 0x80), sp18, 3, 1);
                func_02016c68(sp18);
            } else {
                func_020abc14(sp10, arg0 + 0x1C);
                func_ov088_022240b4(M2C_FIELD(arg0, s32 *, 0x80), sp10, 2, 0);
                func_02016c68(sp10);
                func_020abc14(sp8, arg0 + 0x1C);
                func_ov088_022242c4(M2C_FIELD(arg0, s32 *, 0x80), sp8, 0xF);
                func_02016c68(sp8);
            }
            func_020abc14(sp0, arg0 + 0x1C);
            func_ov088_022242c4(M2C_FIELD(arg0, s32 *, 0x80), sp0, 0xD);
            func_02016c68(sp0);
        }
    }
}
