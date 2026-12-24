/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov063_02228dc8();   /* extern */
s32 func_ov063_0222c490(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ed70;

void func_ov063_02228d40(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r4;

    func_02001c44(sp24);
    func_020b400c(spC, &data_021ec67c);
    if (func_ov063_0222c490(spC, sp24, sp14) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020a2660(spC);
    if (var_r4 != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov063_0222ed70));
        func_020b61e8(&data_021ebfe2, 0xF, sp4);
        func_02002a58(sp4);
        return;
    }
    func_02001970(sp0, 0xD000);
    func_020a2b24(&sp24[2], sp0);
    func_02001ff8(sp18, sp24);
    func_ov063_02228dc8(arg0, sp18, (*(s32 *) sp14));
}
