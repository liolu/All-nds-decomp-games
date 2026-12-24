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
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_ov093_02226fbc();        /* extern */
M2C_UNK func_ov093_02227400();                      /* extern */
M2C_UNK func_ov093_022277d8();                   /* extern */
M2C_UNK func_ov093_02227968();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a500;

void func_ov093_02227b40(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_ov093_02227400();
    func_ov093_02227968(arg0);
    func_ov093_022277d8(arg0);
    func_ov093_02226fbc(spC, arg0 + 0x238);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a500));
    func_02001970(sp8, 0xF000);
    func_020a7628(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(spC);
}
