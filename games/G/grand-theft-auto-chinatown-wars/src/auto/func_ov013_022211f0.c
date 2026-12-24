/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6c64();                    /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6fc0(); /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a785c();           /* extern */
M2C_UNK func_020a78c0(); /* extern */
M2C_UNK func_020a794c();                   /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov013_022290b8;

void func_ov013_022211f0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02016cbc(arg0 + 0x34);
    func_020a6c64(arg0 + 0x24, arg3);
    M2C_FIELD(arg0, u8 *, 0x4A) = (u8) arg4;
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
    M2C_FIELD(arg0, s8 *, 0x49) = 0;
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a6cf8(sp2C, arg0 + 0x24);
        func_020a78c0(sp18, &data_021ebfe7, sp2C, 1);
        func_020a785c(arg0 + 0x1C, sp18);
        func_020a794c(sp18);
        func_020a6b2c(sp10, arg0 + 0x24);
        func_020a6fc0(arg0 + 0x1C, sp10, arg2, 1);
        func_020a6bcc(sp10);
    } else {
        func_02001c54(arg0 + 0x4C, arg2);
        func_02001ff8(sp20, arg0 + 0x4C);
        func_020a78c0(sp8, &data_021ebfe7, sp20, 1);
        func_020a785c(arg0 + 0x1C, sp8);
        func_020a794c(sp8);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_022290b8));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
