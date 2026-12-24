/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020ae734();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov039_02224aa8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_02226eb4;
extern M2C_UNK data_ov039_02227350;
extern M2C_UNK data_ov039_02227358;

void func_ov039_02223f08(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov039_02224aa8(arg0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov039_02227358));
    func_020ae734(&data_021ec67c, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_02227350));
    func_02002008(sp8, 3);
    func_020a3818(sp14, &data_ov039_02226eb4);
    func_020a7650(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
