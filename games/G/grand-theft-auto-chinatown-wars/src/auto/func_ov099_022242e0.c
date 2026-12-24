/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020ac720();               /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_ov099_022237e0();         /* extern */
M2C_UNK func_ov099_02223d50(); /* extern */
M2C_UNK func_ov099_0222427c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228228;

void func_ov099_022242e0(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020ad194(arg0 + 0x1C);
    func_020ac720(arg0 + 0x1C, arg0 + 0x40, 0x03000000);
    func_ov099_022237e0(arg0 + 0x1C, 9, 0);
    func_020a6cf8(sp20, &data_021ec67c);
    func_020a6cf8(sp14, arg0 + 0x1C);
    func_ov099_02223d50(sp10, sp20, sp14);
    func_02001970(spC, 0x14000);
    if (func_020a15a0(sp10, spC) != 0) {
        func_ov099_0222427c(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228228));
    func_02001970(sp8, 0x14000);
    func_020a7628(&data_021ec67c, arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
}
