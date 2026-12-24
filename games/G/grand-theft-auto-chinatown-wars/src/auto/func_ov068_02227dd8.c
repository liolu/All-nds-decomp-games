/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();        /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov068_02222920();            /* extern */
M2C_UNK func_ov068_022277a4();        /* extern */
M2C_UNK func_ov068_02227b64();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222be68;
extern M2C_UNK data_ov068_0222c1e0;
extern M2C_UNK data_ov068_0222c200;
extern M2C_UNK data_ov068_0222c220;

void func_ov068_02227dd8(s32 arg0) {
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a6cf8(sp2C, &data_021ec67c);
    if (func_ov068_02222920(sp34, 3) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222be68));
        return;
    }
    func_ov068_022277a4(sp24, arg0 + 0xC8);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov068_0222c220));
    func_020a77b0(sp24, sp1C);
    func_02002a58(sp1C);
    func_02016c74(sp24);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov068_0222c200));
    func_ov068_02227b64(arg0 + 0x1F34, sp14);
    func_02002a58(sp14);
    func_ov068_022277a4(spC, arg0 + 0xC8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222c1e0));
    func_02002008(sp8, 0xF);
    func_020a7628(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(spC);
}
