/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abb88(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_ov107_02229818(void *arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r5;

    func_02001ff8(sp14, arg0 + 0x20 + (0xC * M2C_FIELD(arg0, s32 *, 0x54)));
    func_020a6cf8(sp8, &data_021ec67c);
    func_020abb88(&data_021ebfe3, sp14, sp8);
    func_020ad194(&data_021ec67c);
    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        func_020abe24(&data_021ec67c, arg0 + 0x20 + (0xC * M2C_FIELD(arg0, s32 *, 0x54)), 1, 1);
    } else {
        func_020abd84(&data_021ec67c, arg0 + 0x20 + (0xC * M2C_FIELD(arg0, s32 *, 0x54)), 1);
    }
    func_020abdb8(&data_021ec67c, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x54) * 4)), s32 *, 0x44));
}
