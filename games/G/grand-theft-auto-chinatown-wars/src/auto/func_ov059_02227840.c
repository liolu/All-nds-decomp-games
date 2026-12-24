/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8034();        /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02228ef8;
extern M2C_UNK data_ov059_02229480;
extern M2C_UNK data_ov059_02229870;

void func_ov059_02227840(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a1984(sp10);
    func_020a3818(sp20, &data_ov059_02228ef8);
    func_020a8034(sp14, &data_021ec7a8);
    func_020a2998(sp2C, sp20, sp14);
    func_020a2990(spC, sp2C);
    func_02001960(sp10, spC);
    func_02001970(sp8, 0x32000);
    if (func_020a15a0(sp10, sp8) != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_020a80cc(&data_021ec7a8, 1);
        M2C_FIELD(arg0, s8 *, 0xA23) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229870));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229480));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
