/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov103_02228eb8();                   /* extern */
M2C_UNK func_ov103_02228f7c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e3b8;
extern M2C_UNK data_ov103_0222e3c0;

void func_ov103_02228ec8(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020a6b2c(sp1C, &data_021ec67c);
        func_02001970(sp18, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x1C, sp1C, sp18);
        func_020a6bcc(sp1C);
        if (temp_r5 != 0) {
            func_020abcc4(sp10, &data_021ec67c);
            temp_r5_2 = func_020a74d8(sp10);
            func_02016c74(sp10);
            if (temp_r5_2 != 0) {
                func_ov103_02228eb8(arg0);
                return;
            }
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e3c0));
            func_020ace08(&data_021ec67c, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e3b8));
        func_020a7770(&data_021ec67c, arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov103_02228f7c(arg0);
}
