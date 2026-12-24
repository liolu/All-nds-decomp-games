/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov092_0222395c();     /* extern */
M2C_UNK func_ov092_02223b84();                /* extern */
M2C_UNK func_ov092_02225094();     /* extern */
s32 func_ov092_022251a4();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02225f1c;
extern M2C_UNK data_ov092_02226548;
extern M2C_UNK data_ov092_02226550;
extern M2C_UNK data_ov092_02226560;
extern M2C_UNK data_ov092_02226570;
extern M2C_UNK data_ov092_02226578;
extern M2C_UNK data_ov092_02226588;

void func_ov092_02223c7c(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov092_02226588));
    func_ov092_0222395c(arg0 + 0x5D8, sp30);
    func_02002a58(sp30);
    if (M2C_FIELD(arg0, u8 *, 0x93B) == 0) {
        if (func_ov092_022251a4(arg0) != 0) {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov092_02226578));
            func_ov092_02225094(arg0, sp28);
            func_02002a58(sp28);
            goto block_4;
        }
        func_ov092_02223b84(arg0);
        return;
    }
block_4:
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov092_02226570));
    func_020ace18(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if (M2C_FIELD(arg0, u8 *, 0x93C) == 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov092_02226560));
        func_020a3818(sp44, &data_ov092_02225f1c);
        func_02001970(sp1C, 0x14000);
        func_020a7674(&data_021ec67c, sp44, sp1C, sp14);
        func_02002a58(sp14);
        return;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov092_02226550));
    func_020b61e8(&data_021ebfe2, 4, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_02226548));
    func_020a3818(sp38, &data_ov092_02225f1c);
    func_02001970(sp8, 0x28000);
    func_020a7650(&data_021ec67c, sp38, sp8, sp0);
    func_02002a58(sp0);
}
