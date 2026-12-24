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
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov057_0222445c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a868;

void func_ov057_022244c4(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x24, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r4 != 0) {
        func_ov057_0222445c(arg0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a868));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
