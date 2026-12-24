/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020a22f4();                             /* extern */
M2C_UNK func_020a2a98();              /* extern */
M2C_UNK func_020a4e64();   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov013_02223884(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov013_02228e80;

void func_ov013_022266a8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;

    func_02016cbc(arg0 + 0x24);
    func_02001c54(arg0 + 0x2C, arg2);
    func_02001ff8(sp18, arg0 + 0x2C);
    func_020a6cf8(sp24, &data_021ec67c);
    func_ov013_02223884(sp14, sp24, sp18);
    func_02001960(arg0 + 0x38, sp14);
    func_02001970(sp8, 0x100);
    func_020a4e64(spC, arg0 + 0x38, sp8);
    func_020a2a98(arg0 + 0x38, spC);
    temp_r0                      = func_020a22f4(arg0 + 0x38);
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (arg3 + (temp_r0 << 5));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02228e80));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
