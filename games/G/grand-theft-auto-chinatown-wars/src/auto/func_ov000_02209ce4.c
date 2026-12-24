/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020aa640();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221693c;
extern M2C_UNK data_ov000_02216b4c;

void func_ov000_02209ce4(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_020a14b8(sp18);
    func_02002008(sp14, 4);
    func_020aa640(sp20, arg0 + 0x20);
    func_020a1694(sp18, sp20, sp14);
    func_020a6b2c(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    temp_r4 = func_020aa5f0(sp18, spC, sp8);
    func_020a6bcc(spC);
    if (temp_r4 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216b4c));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_0221693c));
    }
    func_020a17c8(sp18);
}
