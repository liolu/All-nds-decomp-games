/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77cc();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b785c();        /* extern */
M2C_UNK func_ov054_02226d04(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228a10;

void func_ov054_02226f28(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;

    func_020a2a28(sp20);
    var_r4 = 0;
    func_020abcc4(sp18, &data_021ec67c);
    func_020b785c(sp20, sp18);
    func_02016c74(sp18);
    if (func_020a74d8(sp20) != 0) {
        func_020a77cc(sp10, arg0 + 0x1C8);
        temp_r6 = func_020a6c54(sp10, sp20);
        func_020a6bcc(sp10);
        if (temp_r6 != 0) {
            var_r4 = 1;
        }
    }
    func_020a77cc(sp8, arg0 + 0x1C8);
    temp_r6_2 = func_020a6c54(sp8, &data_021ec67c);
    func_020a6bcc(sp8);
    if (temp_r6_2 != 0) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        func_02016c74(sp20);
        return;
    }
    func_020b400c(sp0, arg0 + 0x1C8);
    func_ov054_02226d04(arg0 + 0x28, sp0, 0x96, 0x12C);
    func_020a2660(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228a10));
    func_02016c74(sp20);
}
