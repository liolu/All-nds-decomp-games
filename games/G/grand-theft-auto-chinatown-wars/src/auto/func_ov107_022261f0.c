/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020aa618(); /* extern */
M2C_UNK func_020bf8b4(); /* extern */
s32 func_ov107_02226304();            /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov107_022261f0(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 temp_r4;

    func_02001c44(sp3C);
    func_020a14b8(sp10);
    if (func_020a74d8(&data_021ec67c) == 0) {
        func_020a17c8(sp10);
        return 0;
    }
    if (func_020a6f30(&data_021ec67c) == 0) {
        func_020a17c8(sp10);
        return 0;
    }
    func_02001970(spC, 0);
    if (func_ov107_02226304(arg0 + 0x3E0, spC) != 0) {
        func_020a17c8(sp10);
        return 0;
    }
    func_02001968(sp8, arg0 + 0x3E0);
    func_020a6cf8(sp30, &data_021ec67c);
    func_020a1694(sp10, sp30, sp8);
    if (M2C_FIELD(arg0, u8 *, 0x3DC) != 0) {
        func_020a6cf8(sp18, &data_021ec67c);
        func_020bf8b4(sp24, &data_021ebfe9, sp18, 1, 0);
        func_02001c54(sp3C, sp24);
        func_02001970(sp4, 0x1000);
        if (func_020aa618(sp10, sp3C, sp4) != 0) {
            func_020a17c8(sp10);
            return 1;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x3DD) != 0) {
        func_02001970(sp4, 0x1000);
        temp_r4 = func_020aa618(sp10, arg0 + 0x3E4, sp4);
        func_020a17c8(sp10);
        return temp_r4;
    }
    func_020a17c8(sp10);
    return 0;
}
