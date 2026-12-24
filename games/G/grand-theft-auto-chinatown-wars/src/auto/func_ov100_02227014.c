/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov100_022259dc();        /* extern */
M2C_UNK func_ov100_02227150();                   /* extern */
M2C_UNK func_ov100_022271a4();        /* extern */
M2C_UNK func_ov100_022271b0(); /* extern */
M2C_UNK func_ov100_02227354();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov100_02228740;
extern M2C_UNK data_ov100_02228c78;
extern M2C_UNK data_ov100_02228c80;
extern M2C_UNK data_ov100_02228c90;
extern M2C_UNK data_ov100_02228c98;
extern M2C_UNK data_ov100_02228ca0;
extern M2C_UNK data_ov100_02229088;

void func_ov100_02227014(s32 arg0) {
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_ov100_02227150(arg0 + 0x24);
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov100_02228ca0));
    func_ov100_022271a4(arg0 + 0x24, sp4C);
    func_02002a58(sp4C);
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov100_02228c98));
    func_020a75c0(arg0 + 0x50, sp44);
    func_02002a58(sp44);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov100_02228c90));
    func_020ace18(arg0 + 0x40, sp3C);
    func_02002a58(sp3C);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov100_02229088));
    func_020ace18(arg0 + 0x48, sp34);
    func_02002a58(sp34);
    func_ov100_022259dc(sp2C, arg0 + 0x8A8);
    func_020b7848(sp24, arg0 + 0x50);
    func_ov100_022271b0(arg0 + 0xA8, sp2C, sp24, 2, 0x78);
    func_02016c74(sp24);
    func_020b01b8(sp2C);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov100_02228c80));
    func_ov100_02227354(arg0 + 0xA8, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02228c78));
    func_02002008(sp18, 0x3C);
    func_020a3818(sp54, &data_ov100_02228740);
    func_020a7674(arg0 + 0x50, sp54, sp18, sp10);
    func_02002a58(sp10);
}
