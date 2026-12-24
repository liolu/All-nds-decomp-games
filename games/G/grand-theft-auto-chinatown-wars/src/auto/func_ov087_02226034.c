/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov087_022260dc();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov087_02226034(void *arg0, void *arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];

    func_020bceb8(sp8, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp8);
    func_02016c68(sp8);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abd84(arg0 + 0x1C, arg1 + 8, 1);
        func_020a719c(arg0 + 0x1C, 0);
        func_020ad0b8(arg0 + 0x1C, 0x1B, 0x1B);
        func_020abf34(arg0 + 0x1C, M2C_FIELD(arg1, s32 *, 4));
        func_020abf54(arg0 + 0x1C, 0x32);
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a7514(arg0 + 0x1C, sp0);
        func_020a6bcc(sp0);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg0, u8 *, 0x7C)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x80) = arg2;
        func_ov087_022260dc(arg0);
    }
}
