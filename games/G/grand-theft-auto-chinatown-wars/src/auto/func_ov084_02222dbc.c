/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov084_02225fb0;
extern M2C_UNK data_ov084_02225fb8;

void func_ov084_02222dbc(s32 arg0) {
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a6cf8(spC, &data_021ec67c);
    func_02001970(sp8, 0x1000);
    if (func_020a15a0(sp14, sp8) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225fb8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov084_02225fb0));
    func_020b61e8(&data_021ebfe2, 3, sp0);
    func_02002a58(sp0);
}
