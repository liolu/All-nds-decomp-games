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
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();        /* extern */
M2C_UNK func_020acdf8();        /* extern */
M2C_UNK func_020ace78();        /* extern */
s32 func_ov109_02225878();                       /* extern */
M2C_UNK func_ov109_02226928();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222efa8;
extern M2C_UNK data_ov109_0222efb0;
extern M2C_UNK data_ov109_0222efb8;
extern M2C_UNK data_ov109_0222efc0;
extern M2C_UNK data_ov109_0222efc8;
extern M2C_UNK data_ov109_0222efd0;
extern s32 data_ov109_0222fb20;

void func_ov109_02226be0(s32 arg0) {
    s32 sp60[2];
    s32 sp5C[1];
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

    if (func_ov109_02225878(arg0 + 0x1C) == 0) {
        return;
    }
    if (data_ov109_0222fb20 == 0) {
        func_ov109_02226928(sp60, arg0 + 0x1C);
        func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov109_0222efd0));
        func_02002008(sp5C, 0xA);
        func_020a7628(sp60, &data_021ec67c, sp5C, sp54);
        func_02002a58(sp54);
        func_02016c68(sp60);
        func_ov109_02226928(sp4C, arg0 + 0x1C);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov109_0222efc8));
        func_020a77b0(sp4C, sp44);
        func_02002a58(sp44);
        func_02016c68(sp4C);
        return;
    }
    func_ov109_02226928(sp3C, arg0 + 0x1C);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov109_0222efc0));
    func_02002008(sp38, 0xF);
    func_020a7628(sp3C, &data_021ec67c, sp38, sp30);
    func_02002a58(sp30);
    func_02016c68(sp3C);
    func_ov109_02226928(sp28, arg0 + 0x1C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov109_0222efb8));
    func_020ace78(sp28, sp20);
    func_02002a58(sp20);
    func_02016c68(sp28);
    func_ov109_02226928(sp18, arg0 + 0x1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov109_0222efb0));
    func_020acdf8(sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_ov109_02226928(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222efa8));
    func_020a77b0(sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
