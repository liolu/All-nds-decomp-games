/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf34();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov088_02224600();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222a870;

void func_ov088_02225ed4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020bceb8(spC, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abd84(arg0 + 0x1C, arg1, 1);
        func_020abdb8(arg0 + 0x1C, arg2);
        func_020a719c(arg0 + 0x1C, 0);
        func_020ad0b8(arg0 + 0x1C, 0x1B, 0x1B);
        if (M2C_FIELD(arg0, s32 *, 0x24) == 4) {
            func_020abf54(arg0 + 0x1C, 0xC8);
            func_020abf34(arg0 + 0x1C, 5);
        } else {
            func_020abf54(arg0 + 0x1C, 0x4B);
            func_020abf34(arg0 + 0x1C, 0x64);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = arg3;
        M2C_FIELD(arg0, u8 *, 0x7C)  = (u8) arg4;
        M2C_FIELD(arg0, s32 *, 0x80) = arg5;
        func_ov088_02224600(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x24) == 3) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222a870));
            func_02001970(sp8, 0x4000);
            func_020a7628(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
