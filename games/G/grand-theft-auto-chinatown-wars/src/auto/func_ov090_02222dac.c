/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77cc();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b4020();        /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_ov090_02220be0();             /* extern */
M2C_UNK func_ov090_02220c0c();  /* extern */
s32 func_ov090_02222f18();                    /* extern */
s32 func_ov090_02222f34();                    /* extern */
M2C_UNK func_ov090_02223050();           /* extern */
extern M2C_UNK data_021ec67c;

void func_ov090_02222dac(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    func_ov090_02220be0(sp20);
    if (func_ov090_02222f18(arg0) == 0) {
        func_020a2660(sp20);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xDC) != 0) {
        func_020a2660(sp20);
        return;
    }
    func_020a77cc(sp18, arg0 + 0x1C);
    func_ov090_02220c0c(sp10, sp18);
    func_020b4020(sp20, sp10);
    func_020a2660(sp10);
    func_020a6bcc(sp18);
    if (func_020a74d8(sp20) == 0) {
        func_020a2660(sp20);
        return;
    }
    func_020abcc4(sp8, &data_021ec67c);
    temp_r6 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r6 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        var_r4 = func_020a6c54(sp0, sp20);
        func_02016c74(sp0);
    }
    if (func_020a6c54(sp20, &data_021ec67c) != 0) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        func_020a2660(sp20);
        return;
    }
    if (func_020b7be4(arg0 + 0x1C) < 0x40) {
        func_ov090_02223050(arg0, 3);
    } else if (func_020b7be4(arg0 + 0x1C) < 0xF0) {
        func_ov090_02223050(arg0, 2);
    } else if (func_ov090_02222f34(arg0) != 0) {
        func_ov090_02223050(arg0, 1);
    }
    func_020a2660(sp20);
}
