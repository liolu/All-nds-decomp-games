/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov099_02220d24(); /* extern */
M2C_UNK func_ov099_02223d50(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228280;
extern M2C_UNK data_ov099_02228288;
extern M2C_UNK data_ov099_02228290;
extern M2C_UNK data_ov099_02228298;

void func_ov099_02223d84(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020a1984(sp3C);
    func_020a6cf8(sp4C, &data_021ec67c);
    func_020a6cf8(sp40, arg0 + 0x1C);
    func_ov099_02223d50(sp34, sp4C, sp40);
    func_02001970(sp30, 0xA000);
    func_ov099_02220d24(sp38, sp34, sp30);
    func_02001960(sp3C, sp38);
    func_02001970(sp2C, 0x1E000);
    if (func_020a1590(sp3C, sp2C) != 0) {
        func_02001970(sp28, 0x1E000);
        func_02001960(sp3C, sp28);
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov099_02228298));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov099_02228290));
    func_02001970(sp1C, 0x8000);
    func_020a7628(&data_021ec67c, arg0 + 0x1C, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov099_02228288));
    func_02001968(sp10, sp3C);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228280));
    func_020b61e8(&data_021ebfe2, 0x12C, sp0);
    func_02002a58(sp0);
}
