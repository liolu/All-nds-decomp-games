/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov074_02227a48();                       /* extern */
M2C_UNK func_ov074_02227bb0();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222e8c0;
extern M2C_UNK data_ov074_0222e8c8;

void func_ov074_022276f8(s32 arg0) {
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222e8c8));
    func_020b61e8(&data_021ebfe2, 1, sp8);
    func_02002a58(sp8);
    func_ov074_02227bb0(sp4, arg0);
    func_02001970(sp0, 0x333);
    if ((func_020a1590(sp4, sp0) != 0) || (func_ov074_02227a48(arg0) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e8c0));
    }
}
