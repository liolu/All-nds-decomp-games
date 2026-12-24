/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ace18();        /* extern */
s32 func_ov103_02229ccc();                       /* extern */
M2C_UNK func_ov103_02229cd4();                   /* extern */
M2C_UNK func_ov103_02229da4();                   /* extern */
M2C_UNK func_ov103_02229df8();              /* extern */
s32 func_ov103_02229f04();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e2d0;
extern M2C_UNK data_ov103_0222e2d8;

void func_ov103_02229ce4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov103_02229ccc(arg0 + 0x260) == 0) {
        func_ov103_02229da4(arg0 + 0x260);
        func_ov103_02229df8(arg0, 1);
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov103_0222e2d8));
    func_020ace18(&data_021ec67c, sp14);
    func_02002a58(sp14);
    if (func_ov103_02229f04(arg0 + 0x260) != 0) {
        func_ov103_02229cd4(arg0);
        return;
    }
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x254, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r5 != 0) {
        func_ov103_02229cd4(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e2d0));
    func_020a7770(&data_021ec67c, arg0 + 0x254, sp0);
    func_02002a58(sp0);
}
