/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216e2c;
extern M2C_UNK data_ov000_02216e34;
extern M2C_UNK data_ov000_02216e3c;
extern M2C_UNK data_ov000_02216e44;
extern M2C_UNK data_ov000_02216e4c;
extern M2C_UNK data_ov000_02216e54;
extern M2C_UNK data_ov000_02216e5c;
extern M2C_UNK data_ov000_02216e64;
extern M2C_UNK data_ov000_02216e6c;
extern M2C_UNK data_ov000_02216e74;
extern M2C_UNK data_ov000_02216e7c;
extern M2C_UNK data_ov000_02216e84;

void func_ov000_02202a20(s32 arg0) {
    s32 sp68[1];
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
    func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov000_02216e84));
    func_02002008(sp68, 0x50);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp68, sp60);
    func_02002a58(sp60);
    func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov000_02216e7c));
    func_020a75c0(arg0 + 0x1C, sp58);
    func_02002a58(sp58);
    func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov000_02216e74));
    func_020adb90(&data_021ec67c, sp50);
    func_02002a58(sp50);
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov000_02216e6c));
    func_020a75c0(&data_021ec67c, sp48);
    func_02002a58(sp48);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov000_02216e64));
    func_020adc10(&data_021ec67c, sp40);
    func_02002a58(sp40);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov000_02216e5c));
        func_020ace18(arg0 + 0x1C, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov000_02216e54));
        func_020a77b0(arg0 + 0x24, sp30);
        func_02002a58(sp30);
    } else {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_02216e4c));
        func_020ace08(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
    }
    if (func_020a74d8(arg0 + 0x2C) == 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_02216e44));
        func_020b61e8(&data_021ebfe2, 0xA, sp20);
        func_02002a58(sp20);
        return;
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_02216e3c));
    func_02002008(sp1C, 0x50);
    func_020a7600(arg0 + 0x2C, arg0 + 0x1C, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_02216e34));
    func_020a75c0(arg0 + 0x2C, spC);
    func_02002a58(spC);
    if ((func_020a74d8(arg0 + 0x24) == 0) && (func_020a74d8(arg0 + 0x34) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216e2c));
        func_02002008(sp8, 6);
        func_020a7628(arg0 + 0x2C, arg0 + 0x1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
