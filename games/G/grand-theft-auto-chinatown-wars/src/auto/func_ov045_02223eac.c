/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov045_02223b48();     /* extern */
s32 func_ov045_022240dc();                       /* extern */
M2C_UNK func_ov045_022240ec();     /* extern */
M2C_UNK func_ov045_022240f8();     /* extern */
M2C_UNK func_ov045_02224104();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov045_02226e68;
extern M2C_UNK data_ov045_02226e70;
extern M2C_UNK data_ov045_02226e78;
extern M2C_UNK data_ov045_02226e80;
extern M2C_UNK data_ov045_02226e88;
extern M2C_UNK data_ov045_02226e90;
extern M2C_UNK data_ov045_02226e98;
extern M2C_UNK data_ov045_02226ea0;
extern M2C_UNK data_ov045_02226ea8;
extern M2C_UNK data_ov045_02226eb0;
extern M2C_UNK data_ov045_02226eb8;
extern M2C_UNK data_ov045_02226ec0;

void func_ov045_02223eac(void *arg0) {
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_ov045_022240dc(arg0 + 0x28) != 0) {
        func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov045_02226ec0));
        func_ov045_022240ec(arg0 + 0x28, sp70);
        func_02002a58(sp70);
        if ((func_020a74d8(arg0 + 0x154) != 0) && (func_020a6f30(arg0 + 0x154) != 0)) {
            func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov045_02226eb8));
            func_020ace08(&data_021ec67c, sp68);
            func_02002a58(sp68);
            func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov045_02226eb0));
            func_020ace18(&data_021ec67c, sp60);
            func_02002a58(sp60);
        }
    } else {
        func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov045_02226ea8));
        func_ov045_022240f8(arg0 + 0x28, sp58);
        func_02002a58(sp58);
        if ((func_020a74d8(arg0 + 0x154) != 0) && (func_020a6f30(arg0 + 0x154) != 0)) {
            func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov045_02226ea0));
            func_020ace08(&data_021ec67c, sp50);
            func_02002a58(sp50);
            func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov045_02226e98));
            func_020ace18(&data_021ec67c, sp48);
            func_02002a58(sp48);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x150) == 0) {
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov045_02226e90));
        func_ov045_02224104(arg0 + 0x28, sp40);
        func_02002a58(sp40);
    }
    if ((func_020a74d8(arg0 + 0x154) != 0) && (func_020a6f30(arg0 + 0x154) != 0)) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov045_02226e88));
        func_020a75c0(arg0 + 0x154, sp38);
        func_02002a58(sp38);
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov045_02226e80));
    func_020adc10(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov045_02226e78));
    func_020a75c0(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_ov045_02223b48(sp20, arg0 + 0x28);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov045_02226e70));
    func_02002008(sp1C, 0x96);
    func_020a7600(&data_021ec67c, sp20, sp1C, sp14);
    func_02002a58(sp14);
    func_02016c68(sp20);
    func_ov045_02223b48(spC, arg0 + 0x28);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov045_02226e68));
    func_02002008(sp8, M2C_FIELD(arg0, s32 *, 0x170));
    func_020a7674(spC, arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(spC);
}
