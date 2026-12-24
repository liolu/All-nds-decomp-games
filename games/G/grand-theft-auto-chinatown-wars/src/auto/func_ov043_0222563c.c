/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020174f0();                             /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_02227064;
extern M2C_UNK data_ov043_022274a0;
extern M2C_UNK data_ov043_022274a8;

void func_ov043_0222563c(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a3818(sp10, &data_ov043_02227064);
    func_020a6cf8(sp1C, &data_021ec67c);
    func_020a2998(sp28, sp1C, sp10);
    func_020a2990(spC, sp28);
    func_02001970(sp8, 0x1000);
    if ((func_020a15a0(spC, sp8) != 0) && (func_020174f0(0x113) != 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov043_022274a8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov043_022274a0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
