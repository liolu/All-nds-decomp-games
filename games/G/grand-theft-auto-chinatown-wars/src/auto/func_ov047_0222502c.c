/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov047_02226028;
extern M2C_UNK data_ov047_02226180;
extern M2C_UNK data_ov047_022263d4;

void func_ov047_0222502c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_020abc28(arg0 + 0x3C, arg2);
    func_02016cbc(arg0 + 0x44, arg3);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a7004(arg0 + 0x3C, 1, 1, 1, 1, 1, 0, 1, 1, 0);
        func_020a6b2c(sp30, arg0 + 0x3C);
        func_020a7514(&data_021ec67c, sp30);
        func_020a6bcc(sp30);
        func_020a6b2c(sp28, &data_021ec67c);
        func_020a7514(arg0 + 0x3C, sp28);
        func_020a6bcc(sp28);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov047_022263d4, 1);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov047_02226180));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov047_02226028));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
}
