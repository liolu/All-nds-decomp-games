/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ac5a4();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov020_022228e8();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_022274b8;
extern M2C_UNK data_ov020_02227698;
extern M2C_UNK data_ov020_022276c8;
extern M2C_UNK data_ov020_022276d0;

void func_ov020_02221fc0(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov020_022228e8() != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_022274b8));
        return;
    }
    func_020b400c(sp1C, arg0 + 0x24);
    func_020ac5a4(arg0 + 0x1C, sp1C, 0x03000000);
    func_020a2660(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov020_022276d0));
    func_020a77b0(arg0 + 0x1C, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_022276c8));
    func_02001968(sp10, arg0 + 0xB4);
    func_020a7628(arg0 + 0x1C, arg0 + 0x24, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_02227698));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x5A, 0x78), sp0);
    func_02002a58(sp0);
}
