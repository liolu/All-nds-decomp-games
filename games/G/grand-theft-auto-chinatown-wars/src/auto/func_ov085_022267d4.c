/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov085_02223e54();        /* extern */
M2C_UNK func_ov085_02226270();                   /* extern */
M2C_UNK func_ov085_022268a4();        /* extern */
M2C_UNK func_ov085_022268b0(); /* extern */
M2C_UNK func_ov085_02226b10();        /* extern */
M2C_UNK func_ov085_02226b1c();        /* extern */
M2C_UNK func_ov085_02226b28();        /* extern */
M2C_UNK func_ov085_02226b34();        /* extern */
M2C_UNK func_ov085_02226b44();              /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229b98;
extern M2C_UNK data_ov085_02229bd0;

void func_ov085_022267d4(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
    func_ov085_02226270(arg0 + 0xF20);
    func_ov085_02223e54(sp30, arg0 + 0x14D0);
    func_ov085_022268a4(sp28, arg0 + 0x11C);
    func_ov085_022268b0(arg0 + 0x1458, sp30, sp28);
    func_02016c74(sp28);
    func_020b01b8(sp30);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov085_02229b98));
    func_ov085_02226b10(arg0 + 0x1458, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov085_02229bd0));
    func_ov085_02226b1c(arg0 + 0x1458, sp18);
    func_02002a58(sp18);
    func_ov085_02226b28(sp10, arg0 + 0x1458);
    func_ov085_02226b34(arg0 + 0x11C, sp10);
    func_02016c74(sp10);
    func_ov085_02226b44(arg0 + 0x11C, 7);
}
