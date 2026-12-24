/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_022297fc;
extern M2C_UNK data_ov093_02229814;
extern M2C_UNK data_ov093_0222a6f0;
extern M2C_UNK data_ov093_0222a6f8;

void func_ov093_02221cec(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov093_0222a6f8));
    func_020a3818(sp24, &data_ov093_022297fc);
    func_02001970(sp14, 0x3000);
    func_020a7674(arg0 + 0x2C, sp24, sp14, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a6f0));
    func_020a3818(sp18, &data_ov093_02229814);
    func_02001970(sp8, 0x5000);
    func_020a7674(&data_021ec67c, sp18, sp8, sp0);
    func_02002a58(sp0);
}
