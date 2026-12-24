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
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020c0374();        /* extern */
M2C_UNK func_ov052_022224f0();         /* extern */
M2C_UNK func_ov052_02222638();                   /* extern */
M2C_UNK func_ov052_02223d94();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224ddc;
extern M2C_UNK data_ov052_022255b8;
extern M2C_UNK data_ov052_022255c0;

void func_ov052_02223c8c(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_ov052_02223d94();
    func_020a3818(sp50, &data_ov052_02224ddc);
    func_02001970(sp24, 0x32000);
    func_020a1694(arg0 + 0x310, sp50, sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov052_022255c0));
    func_020a7790(&data_021ec67c, arg0 + 0x310, sp1C);
    func_02002a58(sp1C);
    func_020a3818(sp2C, &data_ov052_02224ddc);
    func_020a6cf8(sp38, &data_021ec67c);
    func_020a2998(sp44, sp38, sp2C);
    func_020a2990(sp28, sp44);
    func_02001970(sp18, 0x14000);
    if (func_020a1590(sp28, sp18) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
    }
    func_ov052_02222638(arg0 + 0x2D0);
    func_ov052_022224f0(arg0 + 0x2D0, 1, 0xD2);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov052_022255b8));
    func_020c0374(&data_021ebfe9, sp10);
    func_02002a58(sp10);
}
