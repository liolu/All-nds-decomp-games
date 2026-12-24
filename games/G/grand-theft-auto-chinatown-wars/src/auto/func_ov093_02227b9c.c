/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov093_02227274();    /* extern */
M2C_UNK func_ov093_02227c40(); /* extern */
M2C_UNK func_ov093_02227e5c(); /* extern */
M2C_UNK func_ov093_02227ea4();        /* extern */
M2C_UNK func_ov093_02227efc();                   /* extern */
extern M2C_UNK data_ov093_0222a1f0;
extern M2C_UNK data_ov093_0222a3e0;

void func_ov093_02227b9c(s32 arg0) {
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_02001970(sp18, 0x3000);
    func_02001970(sp14, 0x4000);
    func_ov093_02227c40(arg0 + 0x1D8, sp18, sp14);
    func_020a2a3c(sp8, 0, 0);
    func_02001970(sp10, 0x3000);
    func_ov093_02227e5c(arg0 + 0x1D8, 0x4D8, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a3e0));
    func_ov093_02227ea4(arg0 + 0x1D8, sp0);
    func_02002a58(sp0);
    func_ov093_02227274(arg0 + 0x238, 1, 1, 1);
    func_ov093_02227efc(arg0 + 0x238);
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a1f0));
}
