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
M2C_UNK func_ov098_0222ad28(); /* extern */
M2C_UNK func_ov098_0222af44(); /* extern */
M2C_UNK func_ov098_0222af8c();        /* extern */
extern M2C_UNK data_ov098_0222e390;
extern M2C_UNK data_ov098_0222e880;

void func_ov098_0222b0bc(s32 arg0) {
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_02001970(sp18, 0x4000);
    func_02001970(sp14, 0x5000);
    func_ov098_0222ad28(arg0 + 0x15AC, sp18, sp14);
    func_020a2a3c(sp8, 0, 0);
    func_02001970(sp10, 0x4000);
    func_ov098_0222af44(arg0 + 0x15AC, 0x4E5, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e390));
    func_ov098_0222af8c(arg0 + 0x15AC, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e880));
}
