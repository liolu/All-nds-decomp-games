/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abe58();    /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229468;
extern M2C_UNK data_ov085_02229cd8;

void func_ov085_02225b44(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_020b7848(spC, arg0 + 0x3C);
    func_020abe58(arg0 + 0x4C, spC, 0, 0);
    func_02016c74(spC);
    func_020abf64(&data_021ec67c, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(sp20, &data_ov085_02229468);
    func_020ac720(&data_021ec67c, sp20, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229cd8));
    func_020a3818(sp14, &data_ov085_02229468);
    func_02001970(sp8, 0x1000);
    func_020a7674(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
