/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();        /* extern */
M2C_UNK func_020acdf8();        /* extern */
M2C_UNK func_020ace78();        /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
s32 func_ov109_02226524();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222ec40;
extern M2C_UNK data_ov109_0222ec48;
extern M2C_UNK data_ov109_0222ec50;
extern M2C_UNK data_ov109_0222ec58;
extern M2C_UNK data_ov109_0222ec60;
extern M2C_UNK data_ov109_0222ec68;
extern M2C_UNK data_ov109_0222ec70;
extern s32 data_ov109_0222fb20;

void func_ov109_022285d4(s32 arg0) {
    s32 sp78[2];
    s32 sp70[2];
    s32 sp6C[1];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp78, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp78) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp78);
    }
    if (var_r4 == 0) {
        return;
    }
    if (data_ov109_0222fb20 == 0) {
        func_ov109_022260bc(sp70, arg0 + 0x1C);
        func_01fff558(sp64, arg0, *(PAIR8 *) (&data_ov109_0222ec70));
        func_02002008(sp6C, 0xA);
        func_020a7628(sp70, &data_021ec67c, sp6C, sp64);
        func_02002a58(sp64);
        func_02016c68(sp70);
        func_ov109_022260bc(sp5C, arg0 + 0x1C);
        func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov109_0222ec68));
        func_020ace78(sp5C, sp54);
        func_02002a58(sp54);
        func_02016c68(sp5C);
        func_ov109_022260bc(sp4C, arg0 + 0x1C);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov109_0222ec60));
        func_020a77b0(sp4C, sp44);
        func_02002a58(sp44);
        func_02016c68(sp4C);
        return;
    }
    func_ov109_022260bc(sp3C, arg0 + 0x1C);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov109_0222ec58));
    func_02002008(sp38, 0x14);
    func_020a7628(sp3C, &data_021ec67c, sp38, sp30);
    func_02002a58(sp30);
    func_02016c68(sp3C);
    func_ov109_022260bc(sp28, arg0 + 0x1C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov109_0222ec50));
    func_020ace78(sp28, sp20);
    func_02002a58(sp20);
    func_02016c68(sp28);
    func_ov109_022260bc(sp18, arg0 + 0x1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov109_0222ec48));
    func_020acdf8(sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_ov109_022260bc(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222ec40));
    func_020a77b0(sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
