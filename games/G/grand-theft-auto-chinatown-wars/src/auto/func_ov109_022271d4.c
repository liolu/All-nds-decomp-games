/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002008();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
s32 func_020a6f30();
M2C_UNK func_020a7628();
M2C_UNK func_020a77b0();
M2C_UNK func_020acdf8();
M2C_UNK func_020ace18();
M2C_UNK func_020ace78();
M2C_UNK func_ov109_022260bc();
s32 func_ov109_02226524();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f4d8;
extern M2C_UNK data_ov109_0222f4e8;
extern M2C_UNK data_ov109_0222f4f8;
extern M2C_UNK data_ov109_0222f508;
extern M2C_UNK data_ov109_0222f510;
extern M2C_UNK data_ov109_0222f520;
extern M2C_UNK data_ov109_0222f530;
extern M2C_UNK data_ov109_0222f540;
extern M2C_UNK data_ov109_0222f550;
extern M2C_UNK data_ov109_0222f560;
extern s32 data_ov109_0222fb20;
void func_ov109_022271d4(s32 arg0) {
    s32 *new_var2;
    s32 sp98[2];
    s32 sp90[2];
    s32 sp8C[1];
    s32 sp84[2];
    s32 sp7C[2];
    PAIR8 new_var;
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r6;
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp98, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp98) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp98);
    }
    if (var_r4 == 0) {
        return;
    }
    if (data_ov109_0222fb20 == 0) {
        func_ov109_022260bc(sp90, arg0 + 0x1C);
        func_01fff558(sp84, arg0, *((PAIR8 *) (&data_ov109_0222f560)));
        func_02002008(sp8C, 0xA);
        func_020a7628(sp90, &data_021ec67c, sp8C, sp84);
        new_var2 = sp74;
        func_02002a58(sp84);
        func_02016c68(sp90);
        func_ov109_022260bc(sp7C, arg0 + 0x1C);
        func_01fff558(new_var2, arg0, *((PAIR8 *) (&data_ov109_0222f550)));
        func_020ace78(sp7C, sp74);
        func_02002a58(sp74);
        func_02016c68(sp7C);
        func_ov109_022260bc(sp6C, arg0 + 0x1C);
        func_01fff558(sp64, arg0, *((PAIR8 *) (&data_ov109_0222f540)));
        func_020a77b0(sp6C, sp64);
        func_02002a58(sp64);
        func_02016c68(sp6C);
        func_ov109_022260bc(sp5C, arg0 + 0x1C);
        func_01fff558(sp54, arg0, *((PAIR8 *) (&data_ov109_0222f530)));
        func_020ace18(sp5C, sp54);
        func_02002a58(sp54);
        func_02016c68(sp5C);
        func_01fff558(sp4C, arg0, *((PAIR8 *) (&data_ov109_0222f520)));
        func_020a77b0(arg0 + 0xE0, sp4C);
        func_02002a58(sp4C);
        return;
    }
    func_ov109_022260bc(sp44, arg0 + 0x1C);
    func_01fff558(sp38, arg0, *((PAIR8 *) (&data_ov109_0222f510)));
    func_02002008(sp40, 0x14);
    func_020a7628(sp44, &data_021ec67c, sp40, sp38);
    func_02002a58(sp38);
    func_02016c68(sp44);
    func_ov109_022260bc(sp30, arg0 + 0x1C);
    new_var = *((PAIR8 *) (&data_ov109_0222f508));
    func_01fff558(sp28, arg0, new_var);
    func_020ace78(sp30, sp28);
    func_02002a58(sp28);
    func_02016c68(sp30);
    func_ov109_022260bc(sp20, arg0 + 0x1C);
    func_01fff558(sp18, arg0, *((PAIR8 *) (&data_ov109_0222f4f8)));
    func_020acdf8(sp20, sp18);
    func_02002a58(sp18);
    func_02016c68(sp20);
    func_ov109_022260bc(sp10, arg0 + 0x1C);
    func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov109_0222f4e8)));
    func_020a77b0(sp10, sp8);
    func_02002a58(sp8);
    func_02016c68(sp10);
    func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov109_0222f4d8)));
    func_020a77b0(arg0 + 0xE0, sp0);
    func_02002a58(sp0);
}
